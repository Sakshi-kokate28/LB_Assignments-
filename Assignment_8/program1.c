/* Write a program which accept number from user and if number is less than 50 then print small,
if it is greater than 50 and less than 100 then print medium,if it is greater than 100 print large


Input : 75
Output : Medium
*/

#include<stdio.h>
#include<stdlib.h>
void number(int iNo)
{
    if(iNo < 50)
    {
        printf("%d Small", iNo);
    }
    else if (iNo < 100)
    {
        printf(" %d Medium",iNo);

    }
    else
    {
        printf(" %d large", iNo);
    }
}
int main()
{
    int iValue =0;
    printf("Enter a Number : ");
    scanf("%d", &iValue);

    number(iValue);
    return 0;
}