#include<stdio.h>
int main()
{
    int daynum;
    
    printf("enter a no. from 1 to 7:\t");
    scanf("%d", &daynum);

    switch(daynum)
    {
        case 1:
        printf("MONDAY- working day\n");
        break;

        case 2:
        printf("tuesday- working day");
        break;

        case 3:
        printf("wednesday- working day\n");
        break;

        case 4:
        printf("thursday- working day\n");
        break;

        case 5:
        printf("friday- working day");
        break;

        case 6:
        printf("saturday- weekend");
        break;

        case 7:
        printf("sunday- weekend");
        break;

        default:
        printf("invalid day");
        break;

    }
  

    return 0;
}









