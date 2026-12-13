// Write a program which accept temperature in Fahrenhit and convert it into celsius .
//(1 celsius = (Farenhit -32 ) *(5/9))

/*
Input : 10
Output : -12.2222 (10 -32 )* (5/9)

Input : 34
Output : 1.11111 (34 -32 )* (5/9)

*/

#include <stdio.h>
#include <stdlib.h>
double FhtoCs(float  fTemp)
{
    float fAns ;
    fAns = ( fTemp -32) *(5.0/9.0);

    return fAns;
}
int main()
{
    float fValue = 0.0f;
    double dRet = 0.0f;

    printf("Enter temperature in Fahrenheit :\n");
    scanf("%f",&fValue);

    dRet = FhtoCs(fValue);

    printf("The temp is convert in FH : %lf\n", dRet);

    
    return 0;
}