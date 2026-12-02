#include<stdio.h>
int main()
{
	float a;
	printf("Enter percentage :");
	scanf("%d",&a);
	if(a > 85)
	printf("A Grade");
	else if (a >= 85 & a < 75)
	printf("B Grade");
	else if (a >= 75 & a < 65)
	printf("C Grade");
	else if (a >= 65 & a < 55)
	printf("D Grade");
	else if (a >= 55 & a < 45)
	printf("E Grade");
	else 
    printf("Fail");
	return 0;
}
