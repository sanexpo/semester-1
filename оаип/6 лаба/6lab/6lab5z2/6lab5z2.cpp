#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	float m = 8, b = 0.5, a = 0, y = 0, z = 0, j = 2;
	a = 24000;
	while(j<=3){
		y = (m - b) / (sin(a) - exp(a));
		z = 3 * y + sqrt(a - 4 * j * b);
		cout << y << " " << z << endl;
		j = j + 0.5;
	}
}