#include<stdio.h>
int main(){
    int n,i,j,t;
    printf("Enter the array size:");
    scanf("%d",&n);
    int a[n];
    printf("Enter the array elements:");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(i=0,j=n-1;i<j;i++,j--){
        t=a[i];
        a[i]=a[j];
        a[j]=t;
    }
    printf("Now the reverse array is:");
    for(i=0;i<n;i++){
        printf("\t%d",a[i]);
    }
    return 0;
}
