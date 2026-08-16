#!/usr/bin/env bash

set -euo pipefail

script_dir="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
repo_root="$(cd "$script_dir/../.." && pwd)"
assets_dir="$script_dir/src/assets"
tasks_root="$repo_root/src/tests/Tasks"

declare -A task_dirs=(
  [1]="$tasks_root/Assignment-1"
  [2]="$tasks_root/Assignment-2"
  [3]="$tasks_root/Assignment-3"
  [4]="$tasks_root/Assignment-4"
  [5]="$tasks_root/Assignment-5"
)

clean_directory() {
  local dir="$1"

  mkdir -p "$dir"
  find "$dir" -mindepth 1 -maxdepth 1 -exec rm -rf -- {} +
}

move_contents_into() {
  local source_dir="$1"
  local dest_dir="$2"

  shopt -s dotglob nullglob
  local entries=("$source_dir"/*)

  if (( ${#entries[@]} > 0 )); then
    mv -- "${entries[@]}" "$dest_dir"/
  fi

  shopt -u dotglob nullglob
}

zip_stem() {
  local name="$1"

  printf '%s' "$name" | sed -E 's/([.][zZ][iI][pP])+$//; s/^[[:space:]]+//; s/[[:space:]]+$//; s/[.]+$//'
}

flatten_redundant_wrapper() {
  local parent_dir="$1"
  local wrapper_name="$2"
  local wrapper_dir="$parent_dir/$wrapper_name"

  while [[ -d "$wrapper_dir" ]]; do
    move_contents_into "$wrapper_dir" "$parent_dir"
    rm -rf "$wrapper_dir"
  done
}

normalize_exercise_folders() {
  local root_dir="$1"
  local dir

  while IFS= read -r -d '' dir; do
    local dir_name
    dir_name="$(basename "$dir")"

    if [[ $dir_name =~ ^[Ee]xercise[[:space:]_-]*([0-9]+)$ ]]; then
      local exercise_number="${BASH_REMATCH[1]}"
      local normalized_name="exercise_$exercise_number"
      local target_dir="$(dirname "$dir")/$normalized_name"

      if [[ "$dir" == "$target_dir" ]]; then
        continue
      fi

      if [[ -d "$target_dir" ]]; then
        move_contents_into "$dir" "$target_dir"
        rm -rf "$dir"
      else
        mv -- "$dir" "$target_dir"
      fi
    fi
  done < <(find "$root_dir" -depth -type d -print0)
}

extract_nested_zip() {
  local zip_file="$1"
  local dest_dir="$2"
  local tmp_dir

  tmp_dir="$(mktemp -d)"
  unzip -q "$zip_file" -d "$tmp_dir"

  rm -rf "$tmp_dir/__MACOSX"
  find "$tmp_dir" -name '.DS_Store' -delete

  shopt -s dotglob nullglob
  local top_level=("$tmp_dir"/*)
  local source_root="$tmp_dir"

  if (( ${#top_level[@]} == 1 )) && [[ -d "${top_level[0]}" ]]; then
    source_root="${top_level[0]}"
  fi

  move_contents_into "$source_root" "$dest_dir"

  shopt -u dotglob nullglob
  rm -rf "$tmp_dir"
}

normalize_student_dir() {
  local student_dir="$1"
  local submissions_dir="$2"
  local nested_zip

  normalize_exercise_folders "$student_dir"

  while :; do
    local found_zip=0

    while IFS= read -r -d '' nested_zip; do
      found_zip=1
      local nested_name
      nested_name="$(basename "$nested_zip")"
      local nested_stem
      nested_stem="$(zip_stem "$nested_name")"

      if [[ -z "$nested_stem" ]]; then
        echo "    skipping malformed zip name: $nested_name"
        rm -f "$nested_zip"
        continue
      fi

      if [[ $nested_stem =~ ^[Ee]xercise[[:space:]_-]*([0-9]+)$ ]]; then
        local exercise_number="${BASH_REMATCH[1]}"
        local exercise_dir="$student_dir/exercise_$exercise_number"

        echo "    expanding $nested_name -> exercise_$exercise_number"
        mkdir -p "$exercise_dir"
        extract_nested_zip "$nested_zip" "$exercise_dir"
        normalize_exercise_folders "$exercise_dir"
        flatten_redundant_wrapper "$exercise_dir" "exercise_$exercise_number"
      else
        local nested_dir="$submissions_dir/$nested_stem"

        echo "    expanding $nested_name -> $nested_stem"
        mkdir -p "$nested_dir"
        extract_nested_zip "$nested_zip" "$nested_dir"
        normalize_exercise_folders "$nested_dir"
        flatten_redundant_wrapper "$nested_dir" "$nested_stem"
        normalize_student_dir "$nested_dir" "$submissions_dir"
      fi

      rm -f "$nested_zip"
    done < <(find "$student_dir" -mindepth 1 -maxdepth 1 -type f -name '*.zip' -print0)

    [[ $found_zip -eq 1 ]] || break
  done

  local source_file
  shopt -s nullglob
  for source_file in "$student_dir"/*.[ch]; do
    local base_name
    base_name="$(basename "$source_file")"

    if [[ $base_name =~ exercise_([0-9]+)\.c(\.c)?$ ]]; then
      local exercise_number="${BASH_REMATCH[1]}"
      local exercise_dir="$student_dir/exercise_$exercise_number"

      mkdir -p "$exercise_dir"
      local destination="$exercise_dir/exercise_$exercise_number.c"

      if [[ -e "$destination" ]]; then
        rm -f -- "$source_file"
      else
        mv -- "$source_file" "$destination"
      fi
    elif [[ $base_name =~ exercise_([0-9]+)\.h(\.h)?$ ]]; then
      local exercise_number="${BASH_REMATCH[1]}"
      local exercise_dir="$student_dir/exercise_$exercise_number"

      mkdir -p "$exercise_dir"
      local destination="$exercise_dir/main.h"

      if [[ -e "$destination" ]]; then
        rm -f -- "$source_file"
      else
        mv -- "$source_file" "$destination"
      fi
    elif [[ $base_name =~ [Qq]([0-9]+)\.c(\.c)?$ ]]; then
      local exercise_number="${BASH_REMATCH[1]}"
      local exercise_dir="$student_dir/exercise_$exercise_number"

      mkdir -p "$exercise_dir"
      local destination="$exercise_dir/exercise_$exercise_number.c"

      if [[ -e "$destination" ]]; then
        rm -f -- "$source_file"
      else
        mv -- "$source_file" "$destination"
      fi
    elif [[ $base_name =~ [Qq]([0-9]+)\.h(\.h)?$ ]]; then
      local exercise_number="${BASH_REMATCH[1]}"
      local exercise_dir="$student_dir/exercise_$exercise_number"

      mkdir -p "$exercise_dir"
      local destination="$exercise_dir/main.h"

      if [[ -e "$destination" ]]; then
        rm -f -- "$source_file"
      else
        mv -- "$source_file" "$destination"
      fi
    fi
  done
  shopt -u nullglob

  local extra_file
  while IFS= read -r -d '' extra_file; do
    case "$extra_file" in
      *.c.c)
        mv -- "$extra_file" "${extra_file%.c}"
        ;;
      *.h.h)
        mv -- "$extra_file" "${extra_file%.h}"
        ;;
    esac
  done < <(find "$student_dir" -type f \( -name '*.c.c' -o -name '*.h.h' \) -print0)

  local exercise_dir
  while IFS= read -r -d '' exercise_dir; do
    local exercise_name
    exercise_name="$(basename "$exercise_dir")"

    local expected_source="$exercise_dir/${exercise_name}.c"
    if [[ ! -e "$expected_source" ]]; then
      local source_candidate
      while IFS= read -r -d '' source_candidate; do
        mv -- "$source_candidate" "$expected_source"
        break
      done < <(find "$exercise_dir" -maxdepth 1 -type f -name '*.c' ! -name "${exercise_name}.c" -print0)
    fi

    local expected_header="$exercise_dir/main.h"
    if [[ ! -e "$expected_header" ]]; then
      local header_candidate
      while IFS= read -r -d '' header_candidate; do
        mv -- "$header_candidate" "$expected_header"
        break
      done < <(find "$exercise_dir" -maxdepth 1 -type f -name '*.h' ! -name 'main.h' -print0)
    fi
  done < <(find "$student_dir" -mindepth 1 -maxdepth 1 -type d -name 'exercise_*' -print0)

  shopt -s dotglob nullglob
  local remaining_entries=("$student_dir"/*)
  shopt -u dotglob nullglob

  if (( ${#remaining_entries[@]} == 0 )); then
    rmdir -- "$student_dir" 2>/dev/null || true
  fi
}

for archive in "$assets_dir"/*.zip; do
  [[ -e "$archive" ]] || continue

  archive_name="$(basename "$archive")"

  if [[ ! $archive_name =~ Assignment[[:space:]]+([0-9]+) ]]; then
    echo "Skipping unrecognized archive name: $archive_name"
    continue
  fi

  assignment_number="${BASH_REMATCH[1]}"
  task_dir="${task_dirs[$assignment_number]:-}"

  if [[ -z "$task_dir" || ! -d "$task_dir" ]]; then
    echo "Skipping $archive_name because the task directory is missing"
    continue
  fi

  submissions_dir="$task_dir/submissions"

  echo "Extracting $archive_name -> $submissions_dir"
  clean_directory "$submissions_dir"
  unzip -q "$archive" -d "$submissions_dir"

  find "$submissions_dir" -mindepth 1 -maxdepth 1 \( -name '__MACOSX' -o -name '.DS_Store' \) -exec rm -rf -- {} +

  while IFS= read -r -d '' student_dir; do
    [[ -d "$student_dir" ]] || continue

    echo "  normalizing $(basename "$student_dir")"
    normalize_student_dir "$student_dir" "$submissions_dir"
  done < <(find "$submissions_dir" -mindepth 1 -maxdepth 1 -type d -print0)
done
