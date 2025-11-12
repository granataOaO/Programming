#include <stdio.h>
int main()
{
    char t, p;
    int c = 0;
    t = getchar();
    while(t != '#')
    {
        p = t;
        t = getchar();
        if(p == 'e' && t == 'i')
        {
            c++;
        }
    }
    printf("%d", c);
    return 0;
}