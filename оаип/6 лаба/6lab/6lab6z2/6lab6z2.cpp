#include <iostream>
using namespace std;
float s[101];
int main()
{
    int n = 0, p = 0;
    float c = 0;
    cin >> n >> p;
    for (int i = 0; i < n; i++)
    {
        cin >> s[i];
        c = c + s[i] / (100) * (100 - p);
    }
    cout << c ;
}
