#include "header.h"
#include <iostream>
using namespace std;
void getNum()
{
    setlocale(LC_CTYPE, "Russian");
    int n = 0, i = 0, num = 0;
    puts("Сколько цифр Вы хотите ввести?");
    char n_symbol = ' ';
    cin >> n_symbol;
    if (n_symbol >= '0' && n_symbol <= '9')
    {
        n = atoi(&n_symbol);
        for (i = 1; i <= n; i++)
        {
            puts("Введите цифру");
            cin >> num;
            if (cin.fail()) { 
                cout << "Ошибка ввода! Попробуйте еще раз." << std::endl;
                cin.clear(); 
                cin.ignore(10000, '\n');
            }
            else
            {
                char code = '0' + num;
                if (num >= 0 && num <= 9)
                {
                    cout << int(code) << endl;
                }
                else
                    puts("Символ не цифра");
            }
        }
    }
    else
        puts("Введите цифру");
}