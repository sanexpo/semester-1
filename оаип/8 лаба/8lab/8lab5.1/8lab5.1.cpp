#include <iostream>
using namespace std;
int a[1001];
int main()
{
    int i = 0, n = 0, s = 0;
    cin >> n;
    for (i = 1; i <= n; i++)
    {
        cin >> a[i];
        if (a[i] % 2 == 0) s += a[i];
    }
    cout << s;
}