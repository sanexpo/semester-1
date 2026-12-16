#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	float m = 8, b = 0.5, a = 0, y=0, z=0;
	float j[] = { 1.7, 2.9, 8 };
	a = 24000;
	for (int i = 1; i <= 3; i++) {
		y = (m - b) / (sin(a) - exp(a));
		z = 3 * y + sqrt(a - 4 * j[i] * b);
		cout << y << " " << z << endl;
	}
}