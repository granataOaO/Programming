#include <stdio.h>
int main() 
{
    int lala[8];
    int x = 0;
    printf("Введите 8 чисел:\n");
    while(x <= 7) 
    {
        scanf("%d", &lala[x]);
        x ++;
    }
    for(x = 7; x >= 0; x --) 
    {
        printf("%d ", lala[x]);
    }
    printf("\n");
    return 0;
}