#include <wchar.h>
#include <locale.h>
#include <stdio.h>
int main() 
{
    setlocale(LC_ALL, "");
    wchar_t n[256] = L"";
    wprintf(L"Введите слово: ");
    wscanf(L"%ls", n);
    for(int i = wcslen(n) - 1; i >= 0; i --) 
    {
        wprintf(L"%lc", n[i]);
    }
    wprintf(L"\n");
    return 0;
}