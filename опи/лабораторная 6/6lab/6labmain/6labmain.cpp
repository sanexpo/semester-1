#include <iostream>
#include "header.h"
using namespace std;
int main()
{
    int y = 0, k = 0;
    char g;
    do
    {
        menu();
        cin >> g;
        if (g >= '0' && g <= '9') 
        {
            k = atoi(&g);
            switch (k)
            {
            case 1:
                one();
                break;
            case 2:
                two();
                break;
            case 3:
                three();
                break;
            case 4:
                four();
                y = 1;
                break;
            default:
                def();
                break;
            }
        }
        else
            puts("Введите цифру");
    } while (y == 0);
}