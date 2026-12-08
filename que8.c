#include<stdio.h>
int main()
{
    int n,i=0;
    printf("n=");
    scanf("%d",&n);

    do
    {
        i++;
        n=n/10;
    }
    while(n>0);

    printf("\n%d ",i);
    return 0;

}