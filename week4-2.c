#include<stdio.h>
int isprime(intn); //functionprototype
int main(){
	int n,flag;
	printf("Enteranumber:");
	scanf("%d",&n);
	flag=isprime(n); //functioncall
	if(flag==1)
	printf("%disaprimenumber\n",n);
	else
	printf("%disnotaprimenumber\n",n);
	return 0;
}
int isPrime(intn){ //function definition
int i;
if(n<=1)
return 0;
for(i=2;i<=n/2;i++){
	if(n%i==0)
	return 0;
}

