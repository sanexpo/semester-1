#include "header.h"
#include <iostream>
void one()
{
    setlocale(LC_CTYPE, "Russian");
    int i = 0, n = 0, x1 = 0;
    char c;
    puts("Сколько символов Вы хотите ввести?");
    char g;
    std::cin >> g;
    if (g >= '0' && g <= '9')
    {
        n = atoi(&g);
        for (i = 1; i <= n; i++)
        {
            puts("Введите символ латиницы");
            std::cin >> c;
            if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
            {
                x1 = 'a' - 'A';
                puts("Разница значений:");
                std::cout << x1 << std::endl;
            }
            else
                puts("Символ не принадлежит латинскому алфавиту");
        }
    }
    else
        puts("Введите цифру");
}