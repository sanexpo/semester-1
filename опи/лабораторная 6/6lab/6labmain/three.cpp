#include "header.h"
#include <iostream>
void three()
{
    setlocale(LC_CTYPE, "Russian");
    int n = 0, i = 0, num = 0;
    puts("Сколько символов Вы хотите ввести?");
    char g;
    std::cin >> g;
    if (g >= '0' && g <= '9')
    {
        n = atoi(&g);
        for (i = 1; i <= n; i++)
        {
            puts("Введите цифру");
            std::cin >> num;
            char code = '0' + num;
            if (num >= 0 && num <= 9)
            {
                std::cout << (int)code << std::endl;
            }
            else
                puts("Символ не цифра");
        }
    }
    else
        puts("Введите цифру");
}