#include <stdio.h>
int main() 
{
    float a10 = 100.0;
    float b5 = 100.0;
    int i = 0;
    while (a10 >= b5) 
    {
        i ++;
        a10 = a10 + 10;
        b5 = b5 * 1.05;
        printf("%i год\n Дафна %f$\n Дейдра %lf$\n", i, a10, b5);
    }
    return 0;
}