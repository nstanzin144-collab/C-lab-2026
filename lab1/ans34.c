 #include<stdio.h.>
int main(){
    // fibonacci series
    int first=0, second=1,next;
    int n;
    printf("enter n ");
    scanf("%d",&n);
    printf("%d ", first);
    printf("%d ", second);
    for(int i=3; i<=n ; i++)
    {
next=first+second;
printf("%d ", next);
first=second;
second=next;
}
return 0; 
}
