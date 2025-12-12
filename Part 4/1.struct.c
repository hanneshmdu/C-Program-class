#include<stdio.h>
struct book{
char title[10];
char author[20];
double price;
int pages;
};
int main(){
	struct book book1 = {"Learn C ","Dennis Ritchie",675.5,325};
    printf("Title : \t%s \n",book1.title);
    printf("Author : \t %s \n",book1.author);
    printf("Price : %s \n",book1.price);
    printf("Pages : %s \n",book1.pages);
    return 0;
}
