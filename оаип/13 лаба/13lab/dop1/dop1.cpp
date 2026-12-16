#include <iostream>
#include <string>
using namespace std;
int main()
{
    setlocale(LC_CTYPE, "Russian");
    string word, end, sent;
    int n = 0, i = 0, position = 0;
    cout << "Введите кол-во слов: ";
    cin >> n;
    cout << "Введите окончание: ";
    cin >> end;
    for (i = 1; i <= n; i++)
    {
        cin >> word;
        position = word.find(end);
        if (position != -1)
            sent += word + ' ';
    }
    cout << sent;
}
