#include<stdio.h>
int main(){
	int choice,qty,amt,bill,total_bill;
while (1) {
		printf("\t \nBus booking System\t");
		printf("\n1.Madurai to Chennai\n");
		printf("2.Madurai to Coimbatore\n");
		printf("3.Madurai to Ooty\n");
		printf("4.Madurai to Tirunelveli\n");
		printf("5.Total Price \n");
	printf("Enter Your choice : ");
	scanf("%d",&choice);
switch(choice){
	case 1:
		printf("\nEnter the number of Tickets :");
	    scanf("%d",&qty);
		printf("\n%dMadurai to Chennai \n",qty);
		amt=150;
		bill +=amt*qty;
		printf("\nTickets booked\n");
		break;
	
	case 2:
	    printf("\nEnter the number of Tickets :");
	    scanf("%d",&qty);
		printf("\n%dMadurai to Coimbatore\n",qty);
		amt=100;
		bill += amt*qty;
		printf("\nTickets booked\n");
		break;
		
	case 3:
		printf("\nEnter the number of Tickets :");
	    scanf("%d",&qty);
		printf("\n%dMadurai to Ooty",qty);
		amt=80;
		bill += amt*qty;
		printf("\nTickets booked\n");
		break;
	
	case 4:
		printf("\nEnter the number of Tickets :");
	    scanf("%d",&qty);
		printf("\n%dMadurai to Tirunelveli\n",qty);
		amt=70;
		bill += amt*qty;
		printf("\nTickets booked\n");
		break;
		
	case 5:
		total_bill=bill;
		printf("Total price %d \n",total_bill);
		printf("Thank You , Safe Journey \n");
		break;
}
}
return 0;
}
