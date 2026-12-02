#include<stdio.h>
int main()
{
	int n,i,sum;
	sum = 0;
	printf("Enter an integer");
	scanf("%d",&n);
	for (i = 1; i <= n; i++){
		if(n % i == 0) {
			sum += i;
		}
	}
	printf("%d is the sum of fact of %d",sum,n);
	return 0;
}
