#include<stdio.h>
#include<string.h>
struct book{
    char name[20];
    int date;
    int price;
    char author[20];
} b1,b2,b3;
int main(){
    //name of book
    printf("name of books\n");
 b1.name;
fgets(b1.name,sizeof(b1.name),stdin);
 printf("name of first book is %s\n", b1.name);
 b2.name;
 fgets(b2.name,sizeof(b2.name),stdin);
 printf("name of second book is %s\n", b2.name);
 b3.name;
fgets(b3.name,sizeof(b3.name),stdin);
 printf("name of third book is %s\n", b3.name);
 //date of publication 

 printf("year of publication of books are \n");
  b1.date;
   scanf("%d",&b1.date);
printf("year of first book is %d\n",b1.date);
 b2.date;
   scanf("%d", &b2.date);
printf("year of sceond book is %d\n",b2.date);
 b3.date;
  scanf("%d",&b3.date);
 printf("year of third book is %d\n",b3.date);
 //price
 printf("price of the books are\n");
  b1.price;
  scanf("%d",&b1.price);
  printf("1st price %d", b1.price);
 b2.price;
 scanf("%d",&b2.price);
   printf("2nd price %d", b2.price);
 b3.price;
 scanf("%d",&b3.price);
   printf("third price %d", b3.price);
 //author
 printf("\n authors are \n ");
 getchar();
  b1.author;
 fgets(b1.author,sizeof(b1.author),stdin);
 printf("author first %s\n",b1.author);
 b2.author;
  fgets(b2.author,sizeof(b2.author),stdin);
 printf("author second %s\n",b2.author);
 b3.author;
  fgets(b3.author,sizeof(b3.author),stdin);
 printf("author third %s\n",b3.author); 

    return 0;
}