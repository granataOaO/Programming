#include <stdio.h>
int main() 
{
    double x = 1000000;
    int y = 0;
    while (x > 0) 
    {
        y ++;
        x = x * 1.08;
        x = x - 100000;
        printf("%i год\n Баланс: %lf$\n", y, x);
    }
    return 0;
}