#include<stdio.h>
int ElectricityBill(int units) 
{
    int bill=0;
    if(units>=0 && units<=100)
     bill=units*2;

    else if(units>=101 && units<=200)
    bill=units*3;

    else
    bill=units*5;

    return bill;

}
int main()
{
    int a;
    scanf("%d",&a);

   int totalbill=ElectricityBill(a);
   printf("%d",totalbill);

    return 0;
}