// 2. Accept one number from user and print that number of * on screen .

#include <stdio.h>
#include <stdlib.h>
void Display(int iNo)
{
    int iCnt = iNo;
    while(iCnt > 0)
    {
        printf("*");
        iCnt--;

    }
}
int main()
{
    int iValue = 0;

    printf("Enter a number : \n");
    scanf("%d", &iValue);

    Display(iValue);


    return EXIT_SUCCESS;
}