#include<stdio.h>
#include<string.h>
int main(){
	char str[20];
	fgets(str,sizeof(str),stdin);
	int i=0,j=0,k=0,l=0;
	int m;
	for(m=0; str[m]!='\0';m++)
	{
		if (str[m] == '\n') 
            continue;
		if(str[m]>='A'&& str[m]<='Z')
		i++;
	else	if(str[m]>='a'&& str[m]<='z')
		j++;
	else	if(str[m]>='0'&& str[m]<='9')
		k++;
		else 
		l++;
	}
	printf("number of uppercase is %d\n", i);
	printf("number of lowercase is %d\n", j);
	printf("number of digits is %d\n", k);
	
	printf("number of special symbols  is %d\n",l);
	return 0;
}