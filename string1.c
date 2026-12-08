#include<stdio.h>
#include<string.h>
int main()
{
    char str1[20];
    char str2[]="Hello";
    char str3[6]= "Hello";
    char str4[]= { 'H', 'e','\0', 'l', 'o', 'r', 'j',  '\0'};
    printf("\nstr1size=%d str1len=%d str1=%s", sizeof(str1), strlen(str1),str1);
    printf("\nstr2size=%d str2len=%d str2=%s", sizeof(str2), strlen(str2),str2);
    printf("\nstr3size=%d str3len=%d str3=%s", sizeof(str3), strlen(str3),str3);
    printf("\nstr4size=%d str4len=%d str4=%s", sizeof(str4), strlen(str4),str4);
}