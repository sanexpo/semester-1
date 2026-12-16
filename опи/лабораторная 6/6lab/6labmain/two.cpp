#include "header.h"
#include <iostream>
#include <windows.h>
void two()
{
    setlocale(LC_CTYPE, "Russian");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    unsigned char c;
    int n = 0, i = 0, x2 = 0;
    puts("Сколько символов Вы хотите ввести?");
    char g;
    std::cin >> g;
    if (g >= '0' && g <= '9')
    {
        n = atoi(&g);
        for (i = 1; i <= n; i++)
        {
            puts("Введите символ кириллицы");
            std::cin >> c;
            if ((c >= 0xC0 && c <= 0xDF) || (c >= 0xE0 && c <= 0xFF))
            {
                x2 = 0xE0 - 0xC0;
                puts("Разница значений:");
                std::cout << x2 << std::endl;
            }
            else
                puts("Символ не принадлежит кириллице");
        }
    }
    else
        puts("Введите цифру");
}