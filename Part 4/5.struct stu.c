#include<stdio.h>
#include<string.h>

struct stu{
	int id[3];
	char name[3][20];
};
int main(){
	int i;
	struct stu s1;
	
	s1.i[0]=1;
	strcpy(s1.name[0],"ash");
	
	s1.i[1]=2;
	strcpy(s1.name[0],"ash");
	
	s1.i[2]=3;
	strcpy(s1.name[0],"ash");
	
	for(i=0;i<3;i++){
	printf("%d,%s\n",s1.id[i],s1.name[i]);	
	}
return 0;
}
