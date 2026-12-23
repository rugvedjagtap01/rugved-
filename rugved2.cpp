#include<stdio.h>
int main()
{
	int maths,marathi,hindi,science,english;
	float percentage,total;
	
	printf("Enter your maths marks:-");
	scanf("%d", &maths);
	
	printf("Enter your marathi marks:-");
	scanf("%d", &marathi);
	
	printf("Enter your hindi marks:-");
	scanf("%d", &hindi);
	
	printf("Enter your science marks:-");
	scanf("%d", &science);
	
	printf("Enter your english marks:-");
	scanf("%d", &english);
	
	total = maths+marathi+hindi+science+english;
	printf("Your total marks %.2f", total);
	
	percentage = total/5;
	
	
	printf("Your percentage is %.2f",percentage);
	
	return  0;
	}
