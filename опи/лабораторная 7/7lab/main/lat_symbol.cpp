#include "header.h"
#include <iostream>
void getLatSymbol()
{
    setlocale(LC_CTYPE, "Russian");
    int initializer = 0, n = 0, lat_difference = 0;
    char symbol;
    puts("Сколько символов Вы хотите ввести?");
    char n_symbol = ' ';
    std::cin >> n_symbol;
    if (n_symbol >= '0' && n_symbol <= '9')
    {
        n = atoi(&n_symbol);
        for (initializer = 1; initializer <= n; initializer++)
        {
            puts("Введите символ латиницы");
            std::cin >> symbol;
            if ((symbol >= 'A' && symbol <= 'Z') || (symbol >= 'a' && symbol <= 'z'))
            {
                lat_difference = 'a' - 'A';
                puts("Разница значений:");
                std::cout << lat_difference << std::endl;
            }
            else
                puts("Символ не принадлежит латинскому алфавиту");
        }
    }
    else
        puts("Введите цифру");
}