#include<stdio.h>
int main(){
	int n,a[n],i;
	printf("Enter the array size:");
	scanf("%d",& n);
	printf("Enter the array elements:");
	for(i=0;i<n;i++){
		scanf("%d",& a[i]);		
	}
	printf("positive number:\n");
	for(i=0;i<n;i++){
		if(a[i]>0){
			printf("%d ",a[i]);
		}
    }
    printf("\n negative number:\n");
	for(i=0;i<n;i++){
		if(a[i]<0){
			printf("%d ",a[i]);
		}
	}
	return 0;
}
