#include <stdio.h>
int main() 
{
    int biba = 5;
    int boba = 0;
    while (biba <= 150) 
    {
        boba ++;
        biba = biba - boba;
        biba = biba * 2;
        printf("%d неделя\n друзья: %d\n", boba, biba);
    }
    return 0;
}