#include <iostream>
#include <string>
using namespace std;
int a[101];
int main()
{
    string sent, word;
    int n = 0, i = 0, n_sent = 0, g = 0;
    cin >> sent;
    n_sent = sent.length();
    for (i = 0; i < n_sent; i++)
    {
        if (sent[i] == ' ')
        {
            n++;
            a[n] = i;
        }
    }
    for (i = 1; i <= n; i++)
    {
        g = a[i + 1] - a[i];
        char* strncat(string sent, string word, int g);
        cout << word;
    }
}
