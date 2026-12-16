#include <iostream>
using namespace std;
long long int a[101];
int main()
{
    int k = 0;
    //1 2 4 8 16 32 64 128 256
    a[0] = 1;
    cin >> k;
    for (int i = 1; i <= 100; i++) {
        a[i] = a[i - 1] * 2;
    }
    cout << a[k - 1];
}
