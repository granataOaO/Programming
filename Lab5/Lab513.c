#include <stdio.h>
int main()
{
    int n[8];
    for (int i = 1; i <= 8; i ++)
    {
        int nac = 1;
        int k = 0;
        while (k < i)
        {
            nac = nac * 2;
            k ++;
        }
        n[i - 1] = nac;
    }
    int i = 0;
    do 
    {
        printf("%i ", n[i]);
        i ++;
    }
    while (i < 8);
    printf("\n");
    return 0;
}