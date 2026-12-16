#include "header.h"
#include <iostream>
#include <windows.h>
void getRussSymbol()
{
    setlocale(LC_CTYPE, "Russian");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    unsigned char symbol;
    int n = 0, i = 0, kir_difference = 0;
    puts("Сколько символов Вы хотите ввести?");
    char n_symbol = ' ';
    std::cin >> n_symbol;
    if (n_symbol >= '0' && n_symbol <= '9')
    {
        n = atoi(&n_symbol);
        for (i = 1; i <= n; i++)
        {
            puts("Введите символ кириллицы");
            std::cin >> symbol;
            if ((symbol >= 0xC0 && symbol <= 0xDF) || (symbol >= 0xE0 && symbol <= 0xFF))
            {
                kir_difference = 0xE0 - 0xC0;
                puts("Разница значений:");
                std::cout << kir_difference << std::endl;
            }
            else
                puts("Символ не принадлежит кириллице");
        }
    }
    else
        puts("Введите цифру");
}