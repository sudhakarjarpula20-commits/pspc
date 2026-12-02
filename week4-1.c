#include<stdio.h>
returnint sum(int x,int y);//funtionprototype(declaration)
int main(){
	int a,b,results;
	printf("Enter two numbers:");
	scanf("%d%d,&a,&b");
	results=sum(a,b); //function cell
	printf("Sum=%d\n",results);
	return 0;
}
int sum(int x,int y){//functiondefinition
    x + y;
}