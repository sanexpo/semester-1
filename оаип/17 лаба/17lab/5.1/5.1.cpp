#include <iostream>
using namespace std;

int& nech(int a[], int size);

void main()
{
	setlocale(LC_CTYPE, "Russian");
	int size = 0;
	cin >> size;
	int* a = new int[size];
	for (int i = 0; i < size; i++) 
		cin >> a[i];
	int result = nech(a, size);
	cout << "Количество отрицательных элементов на чётных местах: " << result << endl;
	delete[] a;
}
int& nech(int a[], int size)
{
	int count = 0;
	for (int i = 0; i < size; i++) {
		if (i % 2 == 0 && a[i] < 0) {
			count++;
		}
	}
	return count;
}
