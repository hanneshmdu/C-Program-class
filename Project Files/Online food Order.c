#include<stdio.h>
int main(){
	int choice,qty,amt,bill,total_bill;
while (1) {
		printf("\t \nOnline Food Ordering System\t");
		printf("\n1.Pizza - Rs 150\n");
		printf("2.burger - Rs 100\n");
		printf("3.Fried Rice - Rs 150\n");
		printf("4.Chicken Roll - Rs 150\n");
		printf("5.Generate Bill and Exit \n");
	printf("Enter Your choice : ");
	scanf("%d",&choice);
switch(choice){
	case 1:
		printf("\nEnter the Quantity :");
	    scanf("%d",&qty);
		printf("\n%d Pizza \n",qty);
		amt=150;
		bill +=amt*qty;
		printf("Item Added\n");
		break;
	
	case 2:
	    printf("\nEnter the Quantity :");
	    scanf("%d",&qty);
		printf("\n%d Burger \n",qty);
		amt=100;
		bill += amt*qty;
		printf("Item Added \n");
		break;
		
	case 3:
		printf("\nEnter the Quantity :");
	    scanf("%d",&qty);
		printf("\n%d Fried Rice ",qty);
		amt=80;
		bill += amt*qty;
		printf("Item Added \n");
		break;
	
	case 4:
		printf("\nEnter the Quantity :");
	    scanf("%d",&qty);
		printf("\n%d Chicken Fry \n",qty);
		amt=70;
		bill += amt*qty;
		printf("Item Added \n");
		break;
		
	case 5:
		total_bill=bill;
		printf("Total Bill %d \n",total_bill);
		printf("Thank You , Visit Again \n");
		break;
	
}
}
return 0;
}
