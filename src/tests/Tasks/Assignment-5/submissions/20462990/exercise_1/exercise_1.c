#include <stdio.h>
#include 'main.h'

/*Function that returns dp/dt*/
doublef(double P)
{
    double r = 0.4;
    double K = 10000;
    double H = 500.0;

    return r * p * (1.0 - P/K) - H;

}

/*Euler's Method*/
double euler(double P0, double h, double tFinal)
{
    double P = P0;
    double t = 0.0;

     while (t < tFinal)

     {
        P = P + h * f(P);
        t = t + h;
     }
     return P;

}

int main(void)
{
    double P0 = 3000.0;
    double h = 0.5;
    double tFinal = 1.0;

    double P = euler(P0, h, tFinal);

    printf("Estimate fish population after %.1f year = %.2f fish\n, tFinal, P");

    return 0;
}