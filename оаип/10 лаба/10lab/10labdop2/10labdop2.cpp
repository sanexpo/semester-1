#include <iostream>
using namespace std;
int a[101];
int main()
{
    int n = 0, i = 0, h = 0;
    cin >> n;
    for (i = 1; i <= n; i++) cin >> a[i];
    for (i = 1; i < n; i++)
        if (a[i] == a[i + 1]) h++;
    cout << h;
}