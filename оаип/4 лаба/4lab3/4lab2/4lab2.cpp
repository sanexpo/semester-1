#include <iomanip> 
#include <iostream>
void main()
{
	float b=0;
	double d=0;
	setlocale(LC_CTYPE, "Russian");
	using namespace std;
	char c, probel; probel = ' ';
	cout << "Введите символ "; cin >> c;
	cout << setw(35) << setfill(probel) << probel;
	cout << setw(10) << setfill(c) << c << endl;
	cout << setw(34) << setfill(probel) << probel;
	cout << setw(12) << setfill(c) << c << endl;
	cout << setw(33) << setfill(probel) << probel;
	cout << setw(14) << setfill(c) << c << endl;
	cout << "Введите b=";
	cin >> b;
	cout << "Введите d=";
	cin >> d;
	cout << setprecision(4) << b << endl;
	cout << setprecision(4) << d << endl;
}
