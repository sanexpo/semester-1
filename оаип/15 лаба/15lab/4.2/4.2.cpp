#include <iostream>
using namespace std;
void main()
{
	int size, mult = 1, sum = 0, ** A, i = 0, j = 0, n = 0;
	cout << "Enter size ";
	cin >> size;
	A = new int* [size];    
	for (int i = 0; i < size; i++)
		A[i] = new int[size];
	for (int i = 0; i < size; i++)
		for (int j = 0; j < size; j++)
			cin >> A[i][j];
	for (i = 0; i < size; i++)
		for (j = 0; j < size; j++)
			if ((A[i][j] > 0) && (n == 0)) n = i;
	for (j = 0; j < size; j++)
		A[n][j] = A[n][j] - 2 * A[n][j];
	for (int i = 0; i < size; i++)
	{ 
		for (int j = 0; j < size; j++)
			cout << A[i][j] << " ";
		cout << endl;
	}
	for (int k = 0; k < size; k++) 
		delete[] A[k];
	delete[] A;
}
