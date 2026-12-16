#include <stdio.h>	
#include <stdlib.h>

void main()
{
	int* ptr, i, n;
	int value = 0, max = -9999;
	printf("Input size of massiv, n<30 \n");
	scanf_s("%d", &n);
	if (!(ptr = (int*)malloc(n * sizeof(int))))   
	{	                                      
		puts("Not enough memory");
		return;
	}
	for (i = 0; i < n; i++)
	{
		printf("Input element [%d]\n", i + 1);
		scanf_s("%d", ptr + i);
		if (*(ptr + i) > max) max = *(ptr + i);
	}
	for (i = 0; i < n; i++)
		if (*(ptr + i) == max) value++;
	printf("%d ", value);
	free(ptr);     
}
