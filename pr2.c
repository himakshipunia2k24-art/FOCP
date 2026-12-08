#include<stdio.h>
int factors(int n)
{
    int i;
    printf("factors are:\n");
    for(i=1;i<=n;i++)
    {
        if (n%i==0)
        printf("%d\t",i);
    }
}

int main()
{
    int n;
    printf("enter no.:");
    scanf("%d",&n);

    factors(n);

    return 0;

}