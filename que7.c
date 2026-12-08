#include<stdio.h>
#include<math.h>
int main()
{
    int a,r,n,i;
    double sum=0;

    printf("\na=");
    scanf("%d",&a);
    printf("\nr=");
    scanf("%d",&r);
    printf("\nn=");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        pow(r,i);
        sum=sum+a*pow(r,i);

    }
    printf("%.0f",sum);
    return 0;
}