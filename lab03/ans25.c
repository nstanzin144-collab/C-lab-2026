#include<stdio.h>
int checkvow(char p1 ){
    if(p1=='A'|| p1=='a'||p1=='E'|| p1=='e'||p1=='I'|| p1=='i'||p1=='o'|| p1=='O'||p1=='u'|| p1=='U')
    return 1;

}
int main(){
    char ch;
    printf("enter a character\n ");
    scanf("%c",&ch);

   int result= checkvow(ch);
   if(result==1)
   printf("charcater is a vowel");
   else 
   printf("character is not a vowel");
   return 0;
}