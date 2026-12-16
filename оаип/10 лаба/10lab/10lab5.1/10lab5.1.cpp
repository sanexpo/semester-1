#include <iostream>
#include <ctime>
using namespace std;
int t[101];
int main()
{
	int n = 0, i = 0, min = 101;
	cin >> n;
	srand((unsigned)time(NULL));
	for (i = 1; i <= n; i++)
	{
		t[i] = rand() % 100;
		if (t[i] < min)
			min = t[i];
	}
	for (i = 1; i <= n; i++)
		if (i % 2 == 0)
			t[i] = min;
	for (i = 1; i <= n; i++)
		cout << t[i] << " ";
}
