#include <iostream>
using namespace std;
char c[101];
int main()
{
	int k = 0, i = 0, h = 0, j = 0, g = 0, v = 0, d = 0, n = 0;
	cin >> k;
	//c g w r t g c f k 
	for (i = 1; i <= k; i++)
		cin >> c[i];
	for (i = 1; i <= k; i++)
	{
		h = 0;
		for (j = 1; j <= k; j++)
		{
		
			if (c[i] == c[j] && c[j]!='0')
			{
				if (h == 1) 
					c[j] = '0';
				if (h == 2) 
					v++;
				h++;
			}
		}
	}
	n = k;
	for (i = 1; i <= k; i++)
		if (c[i] == '0') n--;
	n += v;
	cout << n;
}
