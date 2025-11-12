#include <stdio.h>
float c(float a, float b) 
{
    return(a - b) / (a * b);
}
int main()
{
    float s, n;
    int count = 0;
    printf("Введите два числа (буква для выхода):\n");
    while(scanf("%f %f", &s, &n) == 2 && count < 2) 
    {
        float result = c(s, n);
        printf("Результат: %.3f\n\n", result);
        printf("Введите следующие два числа: ");
        count++;
    }
    printf("Программа завершена!\n");
    return 0;
}

