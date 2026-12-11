/* 3. Write a program to find even factorial of given number.

   Input : 5
   Output: 8 (4*2)

   Input : -5
   Output : 8 (4*2)

   Input : 10 
   Output : 3840 (10 * 8 * 6 * 4 * 2)
*/

#include <stdio.h>

int EvenFact(int iNo)
{
    int iCnt =0;
    int  iAns = 0;
    if(iNo < 0)
    {
        iNo = -iNo;

    }
    for(iCnt = 1, iAns = 1; iCnt <iNo ; iCnt++)
    {
        if(iCnt % 2== 0)
        {
          iAns = iAns * iCnt;
        }
    }

   return iAns;

}
int main()
{
    int iValue =0, iRet =0;

    printf("Enter Number :\n");
    scanf("%d", &iValue);

    iRet = EvenFact(iValue);

    printf("Even factorial of number is %d\n", iRet);
    return 0;
}
