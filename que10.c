#include<stdio.h>
int MiddleNumber(int n1, int n2, int n3)
{
    if(n1>n2 && n1<n3 || n1<n2 && n1>n3)
    return n1;

   else if(n2>n1 && n2<n3|| n2<n1 && n2>n3)
    return n2;

    else
    return n3;

}
int main()
   { int a,b,c;
    scanf("%d %d %d", &a, &b, &c);

   printf("\n%d",MiddleNumber(a,b,c));
   return 0;
}