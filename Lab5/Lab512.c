#include <stdio.h>
int main() 
{
    int c = 0;
    int x = 1;
    float a, b = 0.0;
    printf("Введите число элементов: ");
    scanf("%d", &c);
    for(float i = 1.0; i <= c; i++)
    {
        a = a + 1.0 / i;
        b = b + 1.0 / i * x;
        x = x * -1;
    }
    printf("a[%d] = %f\nb[%d] = %f\n", c, a, c, b);
    return 0;
}