#include <iostream>
using namespace std;
int a[101][101];
int main()
{
    int n = 0, m = 0, i = 0, j = 0, sum = 0, pr = 1;
    cin >> n;
    cin >> m;
    for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
        {
            cin >> a[i][j];
            if (a[i][j] < 0 && a[i][j] % 2 != 0 && abs(a[i][j]) < i)
            {
                sum += a[i][j];
                pr *= a[i][j];
            }
        }
    cout << "sum = " << sum << endl;
    cout << "pr = " << pr << endl;
}