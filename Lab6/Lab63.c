#include <stdio.h>
int main()
{
    int n;
    int chet_sum = 0;
    int nechet_sum = 0;
    int chet_count = 0;
    int nechet_count = 0;
    printf("Ведите целые числа:\n");
    scanf("%d", &n);
    while(n != 0)
    {
        if(n % 2 == 0)
        {
            chet_count++;
            chet_sum = chet_sum + n;
        }
        else
        {
            nechet_count++;
            nechet_sum = nechet_sum + n;
        }
        scanf("%d", &n);
    }
    printf("\n Четные:  всего %d\n", chet_count);
    if(chet_count > 0)
    {
        printf("Среднее: %.2f\n", (float)chet_sum / chet_count);
    }
    printf("\n Нечетные:  всего %d\n", nechet_count);
    if(nechet_count > 0)
    {
        printf("Среднее: %.2f\n", (float)nechet_sum / nechet_count);
    }
    return 0;
}
