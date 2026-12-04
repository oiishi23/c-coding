//WAP to perform linear search
#include<stdio.h>
int main(){
	int n,i,key,found=0,a[n];
	printf("Enter the size of array:");
	scanf("%d",& n);
	printf("Enter the elements:\n");
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	printf("Enter the key value to search:");
	scanf("%d",&key);
	for(i=0;i<n;i++){
		if(a[i]==key){
			printf("Elements found at position:%d",i+1);
		}
	}
	return 0;
}

