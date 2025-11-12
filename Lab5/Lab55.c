#include <stdio.h>
int main()
{
    char biba;
    scanf("%c", &biba);
    int boba = biba - 'A' + 1;
    for(int i = 0; i < boba; i ++)
    {
        for(int j = 0; j < boba - i - 1; j ++)
        {
             printf(" "); 
        }
         for(int j = 0; j <= i; j++)
        {
             printf("%c", 'A' + j);
        }
        for(int j = i - 1; j >= 0; j--)
        {
              printf("%c", 'A' + j);
        }
         printf("\n");
    }
    return 0;
}