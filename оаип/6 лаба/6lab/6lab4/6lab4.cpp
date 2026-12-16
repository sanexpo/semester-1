#include <iostream>
#include <iomanip> 
using namespace std;
void main()
{
	int n, i, j;
	printf("Enter n: ");
	scanf_s("%d", &n);
	for (i = 1; i <= n; i++)
	{
		for (j = 1; j <= n; j++) {
			printf("%5d", i * j);
			cout << "|";
		}
		cout << endl;
		cout << setw(6 * n) << setfill('-') << '-';
		printf("\n");
	}
}
