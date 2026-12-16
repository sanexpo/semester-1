#include <iostream>
#include <stack>
using namespace std;

int main()
{
    char s[256];
    puts("Enter string: ");
    gets_s(s, 256);

    stack<char> b;
    for (int i = 0; s[i] != '\0'; i++)
    {
        if (s[i] == '(')
        {
            b.push('(');
        }
        else if (s[i] == ')')
        {
            if (b.empty()) {
                puts("Not Ok\n");
                return 0;
            }
            b.pop();
        }
    }

    if (b.empty())
        puts("Ok\n");
    else
        puts("Not Ok\n");

    return 0;
}
