#include <wchar.h>
#include <locale.h>
int main() 
{
    setlocale(LC_ALL, "");
    wchar_t s[100] = L"";
    wprintf(L"Введите слово: ");
    wscanf(L"%ls", s);
    for(int i = wcslen(s); i >= 0; i--) 
    {
        wprintf(L"%lc", s[i]);
    }
    wprintf(L"\n");
    return 0;
}