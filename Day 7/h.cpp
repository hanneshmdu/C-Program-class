#include<stdio.h>

int main()
int pin,option;
float balance = 100000.000;

float amount;
printf("ENTER ATM PIN :");
scanf("%d",&pin);

if(pin!=1234){
	printf("Invalid PIN! Access Denied.\n");
	return 0;
}
while(1){
	printf("\n ATM MENU \n");
	printf("\n 1.Check Balance \n");
	printf("\n 2.Deposit Amount \n");
	printf("\n 3.Withdraw Amount \n");
	printf("\n 4.Exit \n");
	printf("Enter Your Choice :");
	scanf("%d")
	
}
