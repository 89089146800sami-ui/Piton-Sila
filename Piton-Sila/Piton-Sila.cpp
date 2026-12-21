#include <iostream>
#include <string>
#include <io.h>
#include <fcntl.h>

std::wstring First(std::wstring str)
{
    return str;
}

std::wstring Second(std::wstring str)
{
    return str;
}

std::wstring Connect(std::wstring str1, std::wstring str2)
{
    return str1 + L" " + str2;
}

int main()
{
    _setmode(_fileno(stdin), _O_U16TEXT);
    _setmode(_fileno(stdout), _O_U16TEXT);

    std::wstring (*funcArr[2])(std::wstring){ First, Second };

    std::wstring pit = Connect(funcArr[0](L"Ура"), funcArr[1](L"питонистам"));
    std::wcout << pit << L"\n :) \n";

    return 0;
}