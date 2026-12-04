#include<stdio.h>
struct Book{
    int price;
    char name[20];
    char author[10];

};
struct Book b1;
struct Book *p1=&b1;
struct Book b2;
struct Book *p2=&b2;
int main(){
printf("enter price of first book \n");
scanf("%d",&p1->price);
printf("enter price of second book \n");
scanf("%d",&p2->price);
printf("first author \n");
scanf("%s",p1->author);
printf("second author \n");
scanf("%s",p2->author);
printf("name of book first  \n");
scanf("%s",p1->name);
printf("name of second book \n");
scanf("%s",p2->name);

return 0;
}