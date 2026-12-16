#include <iostream>
#include <stdio.h>
#include <conio.h>
void main()
{
	double t, u, k = 0, a = 0, x = 0;
	setlocale(LC_CTYPE, "Russian");
	//k = 4 a = 4.1
	printf("\n Введите k= ");
	scanf_s(" %f", &k);
	printf("\n Введите a= ");
	scanf_s(" %f", &a);
	x = pow(5, -5);
	t = 2 * tan(k) / a + log(3 + x) + exp(x);
	u = sqrt(t + 1) - sin(x) * cos(t);
	printf("\n t=  %f", t);
	printf("\n u=  %f", u);
}

