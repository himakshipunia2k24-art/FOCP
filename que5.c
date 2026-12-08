#include<stdio.h>
int main()
{
    int player1,player2;

    scanf("%d %d", &player1, &player2);

    switch(player1)
    {
        case 1:
        {
            if(player2==1)
            printf(" draw");
            else if (player2==2)
            printf("player2 wins");
            else
            printf(" player1  wins");

            break;
        }

        case 2:
        {
            if (player2==1)
            printf("player1 wins");
            else if (player2==2)
            printf("draw");
            else
            printf("player2 wins");

            break;
        }

        case 3:
        {
            if (player2==1)
            printf("player2 wins");
            else if (player2==2)
            printf("player1 wins");
            else
            printf("draw");
            
            break;
        }
    }
    if(player1<1 || player1>3|| player2<1|| player2>3)
    printf("invalid input");
    return 0;
}