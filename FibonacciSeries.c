#include<stdio.h>
int main()
{
	int i,F,S,n;
    F = 0;
    S = 1;
    printf("Enter len of series :");
    scanf("%d",&n);
    printf("%d\t%d",F,S);
    for(i = 3; i <= n; i++){
    	Th = F + S;
    	print("%d\t",Th);
    	F = S;
    	S = Th;
	}
	return 0;
}
