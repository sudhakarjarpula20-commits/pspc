#include<stdio.h>
void strong(int n){
	int i,sum=0;
	for(i = 1; i <= n; i++){
		if(n % i == 0){
			sum += i;
		}
	}
	if(sum == n){
		printf("It is a strong num");
    }
    else{
    	printf("It is not a strong num");
	}
}
int main(){
	int n;
	printf("Enter num for strong checking :");
	scanf("%d",&n);
	strong(n);
	return 0;
}
