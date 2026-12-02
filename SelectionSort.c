#include<stdio.h>
int main(){
	int i,j,a[100],n=8,temp,min;
	for(i = 0; i < n; i++)
		scanf("%d",&a[i]);
		for(i = 0; i < n; i++){
			min = i;
			for(j = i + 1; j < n; j++){
				if(a[j] > a[min]){
					min = j;
					}
					if(i != min){
						temp = a[j];
						a[j] = a[min];
						a[min] = temp;
					}
				}
			}
			printf("Decending order :");
				for(i = 0; i < n; i++){
					printf("%d\t",a[i]);
        }
	return 0;
}