#include <stdio.h>
int main()
{
    int x;
    int y;
    printf("Введите положительное целое число: ");
    scanf("%d", &x);
    printf("Простые числа до %d:\n", x);
    for(int i = 2; i <= x; i++)
    {
        y = 1;
        for(int j = 2; j < i; j++)
        {
            if(i % j == 0)
            {
                y = 0;
                break;
            }
        }
        if(y == 1)
        {
            printf("%d", i);
        }
    }
    return 0;
}