#include<stdio.h>
long factorial(int n); //functionprototype
int main(){
	int n;
	printf("Enter a number:");
	scanf("%d",&n);
	printf("Factorial of %d=%d\n",n,factorial(n));
	return 0;
}
long factorial(int n){
	if(n==0||n==1) //basecase
	return 1;
	else
	return n*factorial(n-1); //recursivecase
}