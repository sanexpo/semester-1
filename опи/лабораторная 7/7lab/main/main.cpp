#include <iostream>
#include "header.h"
using namespace std;
int main()
{
    int option = 0;
    bool exit_ = true;
    char option_symbol = ' ';
    do
    {
        getMenu();
        cin >> option_symbol;
        if (option_symbol >= '0' && option_symbol <= '9')
        {
            option = atoi(&option_symbol);
            switch (option)
            {
            case 1:
                getLatSymbol();
                break;
            case 2:
                getRussSymbol();
                break;
            case 3:
                getNum();
                break;
            case 4:
                outputExit();
                exit_ = false;
                break;
            default:
                outputDefault();
                break;
            }
        }
        else
            puts("Введите цифру");
    } 
    while (exit_ == true);
}