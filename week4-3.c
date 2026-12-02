#include<stdio.h>
void swap(int*x,int*y); //functionprototype
int main(){
	int a,b;
	printf("Enter value of a:");
	scanf("%d",&a);
	printf("Entre value of b:");
	scanf("%d",&b);
	swap(&a,&b); //callbyreference
	printf("Afterswapping:a=%d,b=%d\n",a,b);
	return 0;
}
void swap(int*x,int*y){ //funtiondefinition
int temp;
temp=*x;
*x=*y;
*y=temp;
}