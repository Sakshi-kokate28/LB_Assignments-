// Write a program which accept width & height of rectangle from user and calculate its Area .(Area = Width * Height)

/*
 Input : 5.3  ,9.78
 Output : 51.834
*/

#include<stdio.h>

#include<stdlib.h>
double RecArea(float fWidth , float fHeight)
{
    double dAns ;
    dAns = fWidth * fHeight;
    
    return dAns ;
}


int main()
{
    float fValue1 = 0.0f , fValue2 =0.0f;
    double dRet = 0.0;

    printf("Enter Width :\n");
    scanf("%f",&fValue1);

    printf("Enter Height :\n");
    scanf("%f",&fValue2);
     
    dRet = RecArea(fValue1 , fValue2);

    printf("Area of the Rectangle is : %lf\n ", dRet);


    


    return EXIT_SUCCESS;
}

