 /*WAP to take inputs from the users and display into the screen as an array*/
 #include<stdio.h>
 int main(){
 	int marks[5],i;
 	for(i=0;i<5;i++){
 		printf("Enter the marks:");
 		scanf("%d",& marks[i]);
    }
    printf("The array is:");
	 for(i=0;i<5;i++){
	 	printf("%d ",marks[i]);
	 }
	 return 0;
}
 	
