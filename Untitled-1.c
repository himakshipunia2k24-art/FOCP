#include<stdio.h>

int main()
{

    float price,quantity,total,fa;
    
    printf("\nenter price=");
    scanf("%f",&price);

    printf("\nquantity=");
    scanf("%f",&quantity);

        total=price*quantity;
    printf("\ntotal amount=%f",total);

        if(total>=1000)
            {
                printf("\ndiscount of 10%%  received");
                fa=(total*10)/100;
                printf("\nfinal amount=%f", fa);
            }
        
        else
            {
                printf("\nno discount");
                printf("\nfinal amount=%f",total);

            }

    return 0;
}

