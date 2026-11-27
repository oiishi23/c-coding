//WAP to find the largest number in an array
#include<math.h>
#include<stdio.h>
int main(){
	int n;
	float avg,sum=0.0;
	printf("Enter the size of the array:");
	scanf("%d",&n);
	int a[n];
	printf("Enter the array elements:");
	for(int i=0;i<n;i++){
		scanf("%d",& a[i]);
		sum=sum+a[i];
	}
	avg=sum/n;
	printf("the array average %f",avg);
	return 0;
}
