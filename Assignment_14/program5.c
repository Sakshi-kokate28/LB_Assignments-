// 5.Write a program which accept  number from user and return differences between summation of all its factors and non Factors.
/*
 Input : 12
 Output: -34 (16 - 50)

 Input: 10
 Output: -29 (8- 37)
*/

#include <stdio.h>

int FactDiff(int iNo)
{
  int  iCount = 0;
  int iSumFact =0;
  int iSumNonFact =0;

for(iCount = 1; iCount < iNo ; iCount ++)
{
    if(iNo % iCount == 0 )
    {
       iSumFact = iSumFact + iCount;
    }
    if(iNo % iCount != 0 )
    {
       iSumNonFact= iSumNonFact + iCount;
    }
    
     
}
return iSumFact - iSumNonFact;
     
  

}
int main()
{
    int iValue = 0;
    int iRet =0;

    printf("Enter Number:\n");
    scanf("%d", &iValue);

    iRet = FactDiff(iValue);

    printf("%d", iRet);

    return 0;
}