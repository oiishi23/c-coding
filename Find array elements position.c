#include<stdio.h>
int main(){
	int n,i,found=0,key,x;
	printf("Enter the array size:\n");
	scanf("%d",&n);
	int a[n];
	printf("Enter the array elements\n:");
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++){
		if(a[i]==key){
			found=1;
			a[i]==x;
		}
	}
	if(found==1){
		printf("The value in the position%d",x+1);
	}
	else{
		printf("Value not found")
	}
	return 0;
}
