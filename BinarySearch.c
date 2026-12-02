#include<stdio.h>
int main() {
	int s,l,mid,h,a[100],low,high,n,i;
	printf("Enter size of array :");
	scanf("%d",&n);
	printf("Enter array numbers :")
	for(i = 0;i < n; i++){
		scanf("%d",a[i]);
	}
	l = 0;
	h = n-1;
	while(l <= h){
		mid = (l + h)/2;
		if(s == a[mid]){
			printf("%d is found at %d position",s,mid+1);
		}
		else if(s > a[mid]){
			l = mid - 1;
		}
		else {
			h = mid + 1;
		}
		if(l += n){
			printf("Enter not found");
		}
	}
	return 0;
}	