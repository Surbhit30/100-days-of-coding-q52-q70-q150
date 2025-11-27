/*Write a program to print the following pattern:

*

*
*
*

*
*
*
*
*

*
*
*

**/
#include<stdio.h>
int main()
{
    for(int x=1;x<=5;x+=2)
    {
        for(int y=1;y<=x;y++)
        printf("*\n");
        printf("\n");
    }
    for(int x=3;x>=1;x-=2)
    {
        for(int y=1;y<=x;y++)
        printf("*\n");
        printf("\n");
    }
    return 0;
}
