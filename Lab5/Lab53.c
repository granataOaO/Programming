#include <stdio.h>
int main()
{
    char  bebe[6];
    for(int i = 0; i < 6; i ++)
    {
        for(int j = 0; j <= i; j ++)
        {
            printf("%c", 'F' - j);
        }
        printf("\n");
    }
}