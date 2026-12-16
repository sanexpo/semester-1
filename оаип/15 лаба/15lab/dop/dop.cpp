#include <iostream>
#include <cstring>
#include <cstdlib> 
#include <stdio.h>
using namespace std;
int main()
{
    setlocale(LC_CTYPE, "Russian");
    int i = 0, n = 0, y = 0, x = 0, len = 0, end = 0, start = 0, len1 = 0;
    char s[50];
    cout << "Введите ФИО: " << endl;
    gets_s(s);
    len = strlen(s);
    while (end < len && s[end] != ' ') 
        end++;
    len1 = end - start;
    char* a1 = (char*)calloc(len1 + 1, sizeof(char));
    for (int i = 0; i < len1; i++) 
        a1[i] = s[start + i];
    a1[len1] = '\0';
    start = end + 1;
    end = start;
    while (end < len && s[end] != ' ') 
        end++;
    len1 = end - start;
    char* a2 = new char[len1 + 1];
    for (int i = 0; i < len1; i++) a2[i] = s[start + i];
    a2[len1] = '\0';
    start = end + 1;
    end = start;
    while (end < len && s[end] != ' ') end++;
    len1 = end - start;
    char* a3 = new char[len1 + 1];
    for (int i = 0; i < len1; i++) a3[i] = s[start + i];
    a3[len1] = '\0';
    cout << "Фамилия: " << a1 << endl;
    cout << "Имя: " << a2 << endl;
    cout << "Отчество: " << a3 << endl;
    free(a1);
    delete[] a2;
    delete[] a3;
}
