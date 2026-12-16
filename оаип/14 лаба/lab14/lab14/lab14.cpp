#include <iostream>
using namespace std;
int a[101][101];
int main()
{
    int n = 0, m = 0, i = 0, j = 0, p = 0, str = 0;
    cin >> n >> m;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            cin >> *(*(a + i) + j);
            if (*(*(a + i) + j) > 0) p++;
        }
        if (p > 0) str++;
        p = 0;
    }
    if (str == n)
    {
        for (i = 0; i < n; i++)
            for (j = 0; j < m; j++)
                *(*(a + i) + j) = -(*(*(a + i) + j));
    }
    cout << endl;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
            cout << *(*(a + i) + j) << " ";
        cout << endl;
    }
}
