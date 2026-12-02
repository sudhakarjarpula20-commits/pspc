#include<stdio.h>
int main()
{
	int n,i,sum;
	sum = 0;
	printf("Enter a ");
	scanf("%d",&n);
	for (i = 1; i < n; i++){
		if (n % i == 0){
			sum += i;
		}
	}
	if (sum == n) {
		printf("It is a perfect number");
	}
	else {
		print("It is not a perfect number");
	}
	return 0;
}
