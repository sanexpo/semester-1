#include <iostream>
#include <cmath>
#include <numbers>
#include <stdio.h>
#include <conio.h>
void main()
{
	double t, u, k = 0, x = 0, r=0;
	setlocale(LC_CTYPE, "Russian");
	//k = 6 x = 0.095
	printf("\n Введите k= ");
	scanf_s(" %f", &k);
	printf("\n Введите x= ");
	scanf_s(" %f", &x);
	r = pow(5, -7);
	t = tan(x) + r*(1-log(x));
	u = t/(pow(x, 3) + 1) / (1 - exp(k-4));
	printf("\n t=  %f", t);
	printf("\n u=  %f", u);
	void;
}