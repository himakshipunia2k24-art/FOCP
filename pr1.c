#include<stdio.h>
int checkprime( int n)
{
   int i,s=0;
   for(i=1;i<=n;i++)
   {
    if(n%i==0)
    s++;

   }
return s;

}
int main()
{
    int n,s;
    printf("enter no.:\n");
    scanf("%d",&n);
    s=checkprime(n);

if(s==2)
printf("PRIME");
else
printf("NOT VALID");

return 0;

}