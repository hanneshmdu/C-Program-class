#include<stdio.h>
union data {
	int i;
	double f;
	char str[20];
};
struct student{
	char name[50];
	char rollno[20];
	int mark;
};
int main(){
	union data d;
	printf("Memory occupied  by union data :%d \n",sizeof(d));    
	       
    struct student s1;
printf("Enter Name:");
scanf("%s",&s1.name);
printf("Enter Roll no:");
scanf("%s",&s1.rollno);
printf("Enter Mark:");
scanf("%d",&s1.mark);

printf("\n Name : %s",s1.name);
printf("\n Roll no: %s",s1.rollno);
printf("\n Mark: %d",s1.mark);
return 0;
}
