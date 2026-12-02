#include<stdio.h>
int main()
{
	int n;
	printf("Enter n value :");
	scanf("%d",&n);
	for (i = n; i >= 1; i--){
		printf("%d",n);
		n -= 1;
		}
	return 0;
}
