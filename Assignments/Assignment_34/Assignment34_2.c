////////////////////////////////////////////////////////////
//
// Function Name : Sum
// Description   : It is used to calculate the sum of digits of a given number using recursion
// Input         : Integer
// Output        : Returns the sum of all digits of the given number
// Author        : Sakshi Sandip Kamthe
// Date          : 17/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

/*
int Sum(int iNo)
{
    int iDigit = 0;
    int iSum = 0;

    if(iNo < 0)
    {
        iNo = -iNo; 
    }
  
    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iDigit + iSum;
        iNo = iNo/10;
    }
    return iSum;
}
*/

int Sum(int iNo)
{
    static int iDigit = 1;
    static int iSum = 0;

    if(iNo < 0)
    {
        iNo = -iNo; 
    }

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iDigit + iSum;
        iNo = iNo/10;
        
        Sum(iNo);
    }
    return iSum;
    
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number :");
    scanf("%d",&iValue);

    iRet = Sum(iValue);
    
    printf("%d",iRet);

    return EXIT_SUCCESS;
}