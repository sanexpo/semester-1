#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	float b = 0.5, a = 0, y = 0, z = 0, j = 0;
	float m[] = { 0.4, -1, 1.9 };
	a = 24000;
	for (int i = 0; i <= 2; i++) {
		j = 2;
		while (j <= 3) {
			y = (m[i] - b) / (sin(a) - exp(a));
			z = 3 * y + sqrt(a - 4 * j * b);
			cout << y << " " << z << endl;
			j = j + 0.5;
		}
	}
}