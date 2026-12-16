#include <iostream>
using namespace std;
int main()
{
    char s[256];
    char c1 = ' ', c2 = ' ';
    int n = 0, i = 0, k = 0;
    puts("Enter string: ");
    gets_s(s);
    while (s[i] != '\0')
    {
        c1 = s[i];
        c2 = s[i + 1];
        s[i] = c2;
        s[i + 1] = c1;
        n++;
        i += 2;
    }
    puts(s);
}
