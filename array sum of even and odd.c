//wap to find the sum of even index and odd index elements separately
#include<stdio.h>
int main(){
	int n,i,evensum=0,oddsum=0;
	printf("Enter the size of array:");
	scanf("%d",&n);
	int a[n];
	printf("Enter the array elements:");
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++){
		if(a[i]%2==0){
			evensum=evensum+a[i];
		}
	}
	for(i=0;i<n;i++){
		if(a[i]%2!=0){
			oddsum=oddsum+a[i];
		}
	}
	printf("sum of even numbers=%d\n",evensum);
	printf("sum of odd numbers=%d\n",oddsum);
	return 0;
}
