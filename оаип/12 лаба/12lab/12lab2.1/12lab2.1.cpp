#include <iostream>
using namespace std;
int main()
{
	int a = 9;
	const int* pa = &a;
	a = 12;
	cout << *pa << endl;
	int b = 20;
	pa = &b;
	cout << *pa << endl;
}
