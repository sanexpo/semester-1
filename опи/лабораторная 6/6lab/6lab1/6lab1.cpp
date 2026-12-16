#include <iostream>
#include <windows.h>
using namespace std;
int main()
{
    setlocale(LC_CTYPE, "Russian");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    unsigned char c;
    int num = 0;
    int k = 0, x1 = 0, x2 = 0, x3 = 0, y = 0, n = 0, i = 0;
    do
    {
        puts("Выберите действия над символом");
        puts("1 – определение разницы значений кодов в ASCII буквы в прописном и строчном написании для латиницы");
        puts("2 – определение разницы значений кодов в Windows-1251 буквы в прописном и строчном написании для кирилицы");
        puts("3 – вывод в консоль кода символа, соответствующего введенной цифре");
        puts("4 – выход из программы");
        cin >> k;
        switch (k)
        {
        case 1:
            puts("Сколько символов Вы хотите ввести?");
            cin >> n;
            for (i = 1; i <= n; i++)
            {
                puts("Введите символ латиницы");
                cin >> c;
                if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
                {
                    x1 = 'a' - 'A';
                    puts("Разница значений:");
                    cout << x1 << endl;
                }
                else
                    puts("Символ не принадлежит латинскому алфавиту");
            }
            break;
        case 2:
            puts("Сколько символов Вы хотите ввести?");
            cin >> n;
            for (i = 1; i <= n; i++)
            {
                puts("Введите символ кириллицы");
                cin >> c;
                if ((c >= 0xC0 && c <= 0xDF) || (c >= 0xE0 && c <= 0xFF))
                {
                    x2 = 0xE0 - 0xC0;
                    puts("Разница значений:");
                    cout << x2 << endl;
                }
                else
                    puts("Символ не принадлежит кириллице");
            }
            break;
        case 3:
            puts("Сколько символов Вы хотите ввести?");
            cin >> n;
            for (i = 1; i <= n; i++)
            {
                puts("Введите цифру");
                cin >> num;
                if (num >= 0 && num <= 9)
                {
                    puts("Код цифры");
                    cout << num+30 << endl;
                }
                else
                    puts("Символ не цифра");
            }
            break;
        case 4:
            puts("Выход из программы");
            y = 1;
        default:
            puts("Неверная команда");
            break;
        }
    } while (y == 0);
}
