#include <stdio.h>
int main()
{
    char alfawit[26];
    for(int i = 0; i < 26; i ++)
    {
        alfawit[i] = 'a' + i;
    }
    printf("Английский алфавит:");
    for(int i = 0; i < 26; i ++)
    {
        printf("%c", alfawit[i]);
    }    
    return 0;
}