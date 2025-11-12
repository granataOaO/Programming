#include <stdio.h>
int main()
{
    int v, n, suma = 0;
    printf("Введите целое число начала и конца: ");
    scanf("%d %d", &v, &n);
    while((v-n) != 0) 
    {
        for(int i = v; i <= n; i ++) 
        {
            suma = suma + i * i;
        }
        printf("Сумма квадратов от %d до %d равна %d\n",\
            v * v, n * n, suma);
        printf("Введите целое число начала и конца: ");
        scanf("%d %d", &v, &n);
    }
    printf("Конец программы\n");
    return 0;
}
