#include <iostream> 
void main()
{
	const int ci = 3, cj = 2;
	int a[ci][cj] = { { 1, 2 }, { 3, 4 }, { 5, 6 } };
	int b[ci][cj] = { { 6, 5 }, { 4, 3 }, { 2, 1 } };
	for (int i = 0; i < ci; i++)
		for (int j = 0; j < cj; j++)
			std::cout << "\n a[" << i << "," << j << "] =" << a[i][j];
	for (int i = 0; i < ci; i++)
		for (int j = 0; j < cj; j++)
			std::cout << "\n b[" << i << "," << j << "] =" << b[i][j];
}
