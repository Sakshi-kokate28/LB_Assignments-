/* 2 - Check Admission Eligibility
  Problem statement : A student is eligible for admission if the students marks are at least 60 and age is at 
  least 17 years. Accept Both values and determine eligibilty . Negative age or marks outside 0 -100 must be treated as invalid input.
*/
/* Excepted Output:
 - Input 75 18 > Eligible for Admisson 
 - Input 55 19 > Not Eligible
 - Input 80 16 > Not Eligible

*/

#include <stdio.h>
#include <stdlib.h>
void CheckAdmission(float fMarks , int iAge)
{
    if((fMarks >= 60) &&(iAge >= 17))
    {
        printf("Eligible For Admission");
    }
    else 
    {
        printf("Not Eligible");
    }


}
int main()
{
    float fmarks = 0.0f;
    int iAge =0;

    printf("Enter marks and age :");
    scanf("%f %d", &fmarks, &iAge);

    CheckAdmission(fmarks, iAge);
    return EXIT_SUCCESS;
}