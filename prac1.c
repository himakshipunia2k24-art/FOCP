#include<stdio.h>
void swapv(int a, int b)
{
    a=a+b;
    b=a-b;
    a=a-b;
printf("after swapping: a=%d, b=%d\n",a,b);
}
int main()
{
   int num1,num2;
   printf("enter two no.");
    scanf("%d %d", &num1,&num2);
    swapv(num1,num2);

   return 0;
}
