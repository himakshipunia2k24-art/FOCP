#include<stdio.h>
int main()
{
    int n,i,sum=0;
    printf("n=");
    scanf("%d",&n);

    i=1;
    while(i<=n)
    {
        if(n%i==0)
        sum=sum+1;
        i++;
    }
    if(sum==2)
    printf("true");
    else
    printf("false");
    return 0;
}