#include <stdio.h>

/**
 * Author - Obed Adu-Gyamfi
 * Email: adugyamfiobed.tpp3@gmail.com
 * Github: @obedAdu-Gyamfi
 *
 */

/**
 * main - Entery point
 * Description: Receives and integer number from the user
 * and prints out the product of the digits of the number.
 *
 * Return: Always 0 on sucess
 */

int main(void)
{
	char input[100];
	int i, product = 1;
	
	printf("Enter Number: \n");
	scanf("%s", input);
	
	for (i = 0; input[i] != '\0'; i++)
	{
		product *= input[i] - '0';
	}
	printf("%d\n",product);
	return (0);
}
