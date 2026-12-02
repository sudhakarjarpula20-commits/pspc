#include<stdio.h>
int main()
{
	int n,sum,rem;
	sum = 0;
	rem = 0;
	printf("Enter a num :");
	scanf("%d",&n);
	while (n > 0){
		rem = n % 10;
		sum += rem*rem*rem;
		n = n / 10;
	}
	if (sum == n){
	printf("It is an amstrong num");
	}
	else {
		printf("It is not an amstrong num");
	}
	return 0;
}
