#include<stdio.h>
#include<conio.h>
int main()
{
	int age;
	printf("what is your age:");
	scanf("%d",&age);
	if (age>=18)
	{
		printf("You are eligible for vote!");
	}
	else
	{
	printf("You are not eligible for vote!");	
	}
	return 0;
}
