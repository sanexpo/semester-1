#include <iostream>
using namespace std;
int main()
{
    int a = 99;
    const int* pa = &a;
    cout << *pa << endl;
    a = 33;
    cout << *pa << endl;
    int b = 44;
    pa = &b; 
    cout << *pa << endl;
}

