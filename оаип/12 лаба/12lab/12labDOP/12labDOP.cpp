#include <iostream>
using namespace std;
int main()
{
    const int x = 7;
    const int y = 9;
    int summ = 0;
    const int* px = &x, * py = &y;
    int * psumm = &summ;
    *psumm = *px + *py;
    cout << *psumm;
}