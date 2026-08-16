#include "test.h"

/**
 * Lecturer: Dr. Elliot S. Menkah
 * Author: Obed Adu-Gyamfi
 * Email: adugyamfiobed.tpp3@gmail.com
 *
 */

/**
 * read_text - Function 
 * Description: This function reads a specified bytes of characters
 * from a file
 * @filename: This is the file to read the bytes from
 * @letters: The number of bytes of characters to read.
 * Return: Signed int;
 */


ssize_t read_text(const char *filename, size_t letters){
    
    char * buff;
    ssize_t fd, n_read;

    if (filename == NULL){
        fprintf(stderr, "filename not found!");
        exit(1);
    }
    buff = malloc(sizeof(char) * letters);
    if (buff == NULL){
        return (0);
    }
    fd = open(filename, O_RDONLY);
    if (fd == -1){
        free(buff);
        return (-1);
    }
    n_read = read(fd, buff, letters);
    if (n_read == -1){
        free(buff);
        return (0);
    }

    free(buff);
    close(fd);
    return (n_read);

}

/**
 * main - Entry point
 * Description: Checks if file is not empty
 * @argc: the number of arguments passed
 * @argv: a pointer to the address of the file
 *
 * Returns: Always 0 on success
 */

int main(int argc, char **argv){

    char *file;
    ssize_t bytes_read;

    if (argc != 2){
        fprintf(stderr, "Usage: <./main> <filename>\n");
        return (1);
    }
    file = argv[1];

    bytes_read = read_text(file, TEST_BYTES);

    assert(bytes_read != 0);
    if (bytes_read){
        printf("bytes read: %lu \n", bytes_read);
    }


    return (0);

}