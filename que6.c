#include<stdio.h>
#include<math.h>
int main()
{
     int n,i;
     long long f=1;

     printf("enter non negative integer=\t");
     scanf("%d",&n);

     for(i=1;i<=n;i++)
     {
        f=f*i;
     }
     printf("\nfactorial=%lld",f);
     return 0;
}