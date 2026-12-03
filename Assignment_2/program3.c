// Accept on number from user if number is less than 10 then print "Hello" otherwise print "Demo".

#include <stdio.h>
#include <stdlib.h>
void Display(int iNo)
{
    if(10  > iNo)
    {
        printf("Hello");
    }
    else 
    {
        printf("Demo");
    }

}

int main()
{
    int iValue =0;

    printf("Enter a Number :\n");
    scanf("%d",&iValue);

    Display(iValue);



}