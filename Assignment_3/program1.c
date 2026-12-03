// Write a program which accept one number from user and print that number of even numbers on screen

#include<stdio.h>
#include<stdlib.h>
void PrintEven(int iNo)
{
    int iCnt = 0;
    for(iCnt = 1; iCnt <=iNo *2; iCnt++)
    {
        if(iCnt % 2== 0)
        {
        printf("%d\n", iCnt);
        }
    
        
            
        }
    
    
}
int main()
{
    int iValue = 0;
    
    

    printf("Enter a number :\n");
    scanf("%d", &iValue);

    PrintEven(iValue);




    return EXIT_SUCCESS;
}