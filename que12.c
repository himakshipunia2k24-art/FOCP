#include<stdio.h>
char calculateGrade(int marks)
{
    if(marks>=90 && marks<=100)
    return 'A';

    else if (marks>=80 && marks<=89)
    return 'B';

    else if (marks>=70 && marks<=79)
    return 'C';

    else if (marks>=60 && marks<=69)
    return 'D';

    else
    return 'F';

}
int main()
{
    int a;
    scanf("%d",&a);
    char grade=calculateGrade(a);
    printf("%c",grade);
    return 0;
}