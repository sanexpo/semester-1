#include <iostream>
using namespace std;
int a[1001];
int main()
{
    int i = 0, n = 0;
    cin >> n;
    for (i = 1; i <=n; i++) cin >> a[i];
    i = n;
    while (a[i] > 0) i--;
    if (i == 0) cout << "Отрицательных чисел нет" << endl;
    else cout << i;
}
