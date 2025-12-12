#include<stdio.h>
int main(){
	printf("Hannesh S - EEE\n");
	int a,b;
	printf("Enter the numbers :");
	scanf("%d %d",&a,&b);
	if(a>b){
		printf("The biggest number is %d",a);
	}
	else if(b>a){
        printf("The biggest number is %d",b);	
	}
	else{
		printf("They are equal to each other");
	}
	return 0;
}
