#include <stdio.h>
#include <string.h>

/**
 * Author: Obed Adu-Gyamfi
 * E-mail: adugyamfiobed.tpp3@gmail.com
 * githubd.com
 */

/***
 * area_triangle - Function
 * Description: computes the area of a triangle
 * @base: base of the triangle
 * @height: height of the rectangle
 * Return: double(long float)
 */
double area_triangle(double *base, double *height);

double area_triangle(double *base, double *height)
{

	return (0.5 * (*base) * (*height));
}
/**
 * area_rectangle - Function
 * Description: Computes the area of a rectangle
 * @length: Length of the rectangle
 * @breadth: breadth of the rectangle(height)
 * Return: double (long float)
 */
double area_rectangle(double *length, double *breadth);
double area_rectangle(double *length, double *breadth)
{
	return ((*length) * (*breadth));
}

/**
 * work - Function
 * Description: Computes the work done(area under a curve)
 * Return: void
 */

void work(void);
void work(void)
{
	double btriangle;
	double height, length;
	double rectangle, triangle;

	puts("Enter Base of triangle:");
	scanf("%lf", &btriangle);
	puts("Enter height:");
	scanf("%lf", &height);
	puts("Enter length of rectangle:");
	scanf("%lf", &length);

	rectangle = area_rectangle(&length, &height);
	triangle = area_triangle(&btriangle, &height);

	printf("Work done = %f\n", (rectangle + triangle));
}
/**
 * main - Entery point
 *
 * Return: Always 0 on success
 */

int main(void)
{
	work();
	return (0);
}
