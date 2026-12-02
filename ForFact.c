#include<stdio.h>
int main()
{
	int n,i,fact;
	fact = 1;
	printf("Enter n value :");
	scanf("%d",&n);
	if (n = 0) return 1;
	for (i = 2; i <= n; i++) 
        fact *= 2;
    printf("Factorial of %d is %d",n,fact);	
	return 0;
}
