#include<stdio.h>
int wordsstr(char *ptr){
    int words=0;
    while(*ptr!='\0'){
        if(*ptr==' '|| *ptr== '\t')
        words=words+1;
        ptr++;
    }
    return words;
}



int main(){

 
char str[30];

printf("enter a string");
fgets(str,sizeof(str),stdin);
int words=wordsstr(str);

printf("total number of words in the string is %d\n", words);

return 0;
}