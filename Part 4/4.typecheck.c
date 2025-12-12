#include<stdio.h>
int main(){
union TypeCheck{
int a;
char b;
float c;
double d;
};
union TypeCheck o;
o.a=10;
o.b='B';
o.c=66.66;
o.d=777.7777;

printf("%d\n",sizeof(o));
printf("Memory int:%d\n",sizeof(o.a));
printf("Memory char:%d\n",sizeof(o.b));
printf("Memory float:%d\n",sizeof(o.c));
printf("Memory double:%d\n",sizeof(o.d));
return 0;
}
