// 1. Accept number of rows and number of column from user and display below pattern.

/*
Input : iRow = 4      iCol = 4

Output:    (1,1)(1,2)(1,3)(1,4)(1,5)
           (2,1)(2,2)(2,3)(2,4)(2,5)
           (3,1)(3,2)(3,3)(3,4)(3,5)
           (4,1)(4,2)(4,3)(4,4)(4,5)
           (5,1)(5,2)(5,3)(5,4)(5,5)
           (6,1)(6,2)(6,3)(6,4)(6,5)


           *  *  *  *  *
           *  @  @  @  *
           *  @  @  @  *
           *  @  @  @  *
           *  @  @  @  *
           *  *  *  *  *
           
         
*/
#include<stdio.h>
void Pattern(int iRow , int iCol)
{
    int i = 0, j = 0;

    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(i == 1 || i == iRow || j == 1 || j == iCol)
            {
                printf("*\t");
            }
            else
            {
                printf("@\t");
            }
        }

        printf("\n");
    }
}


int main()
{
    int iValue1 = 0, iValue2 =0;

    printf("Enter number of rows and columns :\n");
    scanf("%d %d", &iValue1, &iValue2);

    Pattern(iValue1, iValue2);

    return 0;

}