// 4. Write a program which accept number from user and return summation of all its non factors.
/*
Input: 12
Output: 50

Input: 10
Output: 37
*/
#include<stdio.h>
int SumNonFact(int iNo)
{
  int  iCount = 0;
  int iSum =0;

for(iCount = 1; iCount < iNo ; iCount ++)
  {
    if(iNo % iCount != 0 )
    {
       iSum = iSum + iCount;
    }
     }
     return iSum;
    }
int main()
{
    int iValue =0;
    int iRet =0;

    printf("Enter Number: \n");
    scanf("%d",&iValue);

    iRet = SumNonFact(iValue);

    printf("%d",iRet);
    return 0;
}