#include<stdio.h>
int main()
{
    int n;
    printf("Enter units consumed",n);
    scanf("\n%d",&n);

    if(0<=n && n<=100)
    printf("%d", 2*n);

    else if (101<=n && n<=200)
    printf("%d", 3*n);
    else
    printf("%d", 5*n);

    return 0;
}