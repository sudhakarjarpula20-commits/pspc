#include<stdio.h>
int main()
{
	int n,rem,rev,x;
	rem = 0;
	rev = 0;
	printf("Enter a non neg int :");
	scanf("%d",&n);
	n = x;
	while (n > 0){
		rem = n % 10;
		rev = rev*10 + rem;
		n = n / 10;
	}
	if (rev == x){
	printf("%d is a palindrome num",x);
	}	
	return 0;
}
