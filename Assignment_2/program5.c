// Accept number from user and check whether number is even or odd

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define true 1
#define false 0

typedef int BOOL;


BOOL CheckEvenodd(int iNo)
{
    if(iNo % 2 == 0)
    {
        return true;
    }
    else{
        return false;
    }

}
int main()
{
    int iValue = 0;
    bool bRet = 0;

    printf("Enter a Number :\n");
    scanf("%d" ,&iValue);
       
    bRet = CheckEvenodd(iValue);
    if(bRet ==  true )
    {
        printf("Even");
    }
    else{
        printf("Odd");
    }

    return EXIT_SUCCESS;

}