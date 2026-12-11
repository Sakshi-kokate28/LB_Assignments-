/* 2. Accept amount in US dollar and return its corresponding value in Indian Currency.
   Consider 1$ as 70 rupees.

   Input : 10
   Output : 700

   Input : 3
   Output: 210

   Input : 1200
   Output: 84000

*/

#include<stdio.h>
int DollarToINR(int iNo)
{
    int iAns =0;

    iAns = iNo * 70;
     
    return iAns;

}

int main()
{
    int iValue =0, iRet =0;

    printf("Enter number of USD :\n");
    scanf("%d", &iValue);

    iRet = DollarToINR(iValue);
    printf("Value of INR id %d\n", iRet);
    return 0;
}