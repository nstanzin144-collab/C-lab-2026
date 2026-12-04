 #include<stdio.h>
int max (int arr[ ])
{ 
int i;
int lg=arr[0];
for(i=0;i<10; i++)
{ if(lg<arr[i])
lg=arr[i];
}
return lg;
}
int main(){
	int arr[10];
	int j;
	for(j=0;j<10;j++)
scanf("%d",&arr[j]);
int result= max( arr);
printf("max is  %d", result);
return 0;
}
