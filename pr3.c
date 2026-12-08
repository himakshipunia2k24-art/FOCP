#include<stdio.h>
int perfect(int n)
{
    int i,s=0;
    for(i=1;i<=n/2;i++)
    {
        if(n%i==0)
        s++;
    }
    if(s==n)
    return 1;
    else 
    return 0;
}
int main()
{
    int n,s;
    printf("emter no:\n");
    scanf("%d",&n);
    s=perfect(n);

    if(s==n)
    printf("\n perferct no.");
    else
    printf("not valid");
return 0;
}