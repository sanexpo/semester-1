#include <iostream>
int b[3];
using namespace std;
int main()
{
    std::cout << "Hello World!\n";
    int a[3] = {};
    for (int i = 0; i < 3; i++)
    {
        cout << a[i] << "           " << b[i] << endl;
    }
}