#include<stdio.h>
int main(){
    int i,n,rem,rev=0,temp;
    printf("Enter the numner:");
    scanf("%d",& n);
    temp=n;
    for(i=n;i>0;i=i/10){
        rem=i%10;
        rev=rev*10+rem;
    }
    if(temp==rev){
        printf("It is a Palindrome Number");
    }else{
        printf("It is not a Palindrome Number");
    }
    return 0;
}