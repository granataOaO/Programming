#include <stdio.h>
int main()
{
    char mem = 'A'; 
    for(int i = 0; i < 6; i ++)
    {
        for(int j = 0; j <= i; j ++)
        {
            printf("%c", mem);
            mem++;
        }
        printf("\n");
    }
    return 0;
}