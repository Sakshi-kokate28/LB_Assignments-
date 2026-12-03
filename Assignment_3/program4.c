// Accept one Character from user and convert case of that character

// Input : a         Output : A

//Input : D          Output : d
#include<stdio.h>
#include<stdlib.h>
void DisplayConvert(char CValue)
{
    if(CValue>= 'a' && CValue <= 'z')
    {
        CValue = CValue -32;

    }
    else if(CValue>= 'A' && CValue <= 'Z')
    {
        CValue = CValue + 32;

    }
    printf("%c", CValue);
} 
int main()
{
    char cValue = '\0';

    printf("Enter a character: %c\n ");
    scanf("%c", &cValue);

    DisplayConvert(cValue);
    return 0;
}