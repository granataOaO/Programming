#include <stdio.h>
int main()
{   
    float x, y;
    int count = 0;
    while(scanf("%f %f", &x, &y) == 2 && count < 2)
    {
        float xy = (x - y)/(x * y);
        printf("%.3f\n", xy);
        count++;
    }
    return 0;
}