#include <iostream>
#include <iomanip> 
using namespace std;
void main()
{
	setlocale(LC_CTYPE, "Russian");
	int t;
	char c;
	float b;
	double d;
	cout << "Введите t=";
	cin >> t;
	cout << "t=" << t << endl;
	cout << "Тип Размер в байтах" << endl;
	cout << "int: " << sizeof(int) << endl;
	cout << "char: " << sizeof(char) << endl;
	cout << "float: " << sizeof(float) << endl;
	cout << "double: " << sizeof(double) << endl;
	cout << "Введите c=";
	cin >> c;
	cout << "Введите b=";
	cin >> b;
	cout << "Введите d=";
	cin >> d;
	cout << c << endl; 
	cout << b << endl;
	cout << d << endl;
}



