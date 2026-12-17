// 1. Write a program which accept number from user and display its multiplication of factors.
/*
Input : 12
Output : 144 (1 * 2 * 3 * 4 * 6)

Input : 13 
Output: 1    (1)

Input: 10
Output: 10  (1 * 2 * 5)
*/

#include <stdio.h>

int MulFact(int iNo)
{
  int  iCount = 0;
  int iMul = 1;


  for(iCount = 1; iCount < iNo  ; iCount ++)
  {
    if(iNo % iCount == 0 )
    {
        iMul = iMul * iCount;
    }
    
     
  }

  return iMul;
}
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number: \n");
    scanf("%d", &iValue);

    iRet = MulFact(iValue);

    printf("%d", iRet);
    return 0;
}