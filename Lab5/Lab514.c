#include <stdio.h>
int main()
{
    double a[8], b[8];
    printf("Введите 8 чисел для первого массива:\n");
    for(int i = 0; i < 8; i ++) 
    {
        scanf("%lf", &a[i]);
    }
    b[0] = a[0]; 
    for(int i = 1; i < 8; i ++)
    {
        b[i] = b[i-1] + a[i]; 
    }
    printf("\n Результат:\n");
    for(int i = 0; i < 8; i ++)
    {
        printf("%8.2lf ", a[i]);
    }
    printf("\n");
    for(int i = 0; i < 8; i ++)
    {
        printf("%8.2lf ", b[i]);
    }
    printf("\n");
    return 0;
}