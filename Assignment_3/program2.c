// 2. Write a program which accept number from user and print even factors of the number.

// Input : 24

// Output : 1  2  4  6  8  12

#include <stdio.h>

void Display(int iNo)
{
    int iCnt = 0;
    for(iCnt =1; iCnt < iNo ; iCnt++ )
    {
        if ((iNo % iCnt == 0) &&(iCnt %2 ==0) ) 
        {
            printf("%d ", iCnt);
        }
    }
}
int main()
{
    int iValue = 0;

    printf("Enter a Number :\n");
    scanf("%d", &iValue);

    Display(iValue);

    return 0;



}