#include <stdio.h>
int main()
{
    int x, y;
    scanf("%d", &x);
    scanf("%d", &y);
    printf("n       квадрат      куб \n");
    for(int i = x; i <= y; i ++)
    {
        printf("%d       %d            %d\n", i, i*i, i*i*i);
    }
    return 0;
}
