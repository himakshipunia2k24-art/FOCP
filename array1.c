#include<stdio.h>
int main()
{
   int i; int arr[]={ 45,67,85,12,90,34,52,98,20,50};
    int max=arr[0]; int min=arr[0];


    for(i=1;i<=10;i++)
   { if (max<arr[i])
    max=arr[i];
    if(min>arr[i])
    min=arr[i];

   }
   printf("\n max=%d", max);
   printf("\n min=%d", min);
   return 0;
}

 