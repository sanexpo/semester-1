#include <windows.h>
#include <stdio.h>
#include <conio.h>
#include <iostream>
void main()
{
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);
	char name[60];
	char groop[60];
	puts("Как вас зовут? ");
	gets_s(name);
	puts("В какой вы группе? ");
	gets_s(groop);
	printf("Привет, %s, студент %s группы", name, groop);
	
}
