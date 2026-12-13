// 3 .Write  a program which accept distances in kilometer and convert it into meter.(1 kilometer = 1000  Meter)

/*
 Input : 5
 Output : 5000

  Input : 12
 Output : 12000

*/

#include<stdio.h>
#include <stdlib.h>
int KMtoMeter(int iNo)
{
    int iAns ;
    iAns = iNo * 1000;
    return iAns;

}
int main()
{
    int iValue = 0;
    int iRet =0;

    printf("Enter distance:\n");
    scanf("%d", &iValue);

    iRet = KMtoMeter(iValue);

    printf("KMtoMeter is %d", iRet);
    

    return 0;

}

