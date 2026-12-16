#include <stdio.h>
void main()
{
	char s[256];
	int count;
	char* ps;
	int c1 = 0, c2 = 0;
	puts("Enter string: ");
	gets_s(s);
	for (count = 0, ps = s; *ps != 0; ps++)
	{
		if (*ps == ',')  c1++;
		if (*ps == '.')  c2++;
	}
	printf("\n quantity , : %d", c1);
	printf("\n quantity . : %d", c2);
}
