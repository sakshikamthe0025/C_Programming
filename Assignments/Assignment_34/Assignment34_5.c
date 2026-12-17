////////////////////////////////////////////////////////////
//
// Function Name : Mult
// Description   : It is used to calculate the product of all digits of a given number using recursion
// Input         : Integer
// Output        : Returns the multiplication of all digits of the given number
// Author        : Sakshi Sandip Kamthe
// Date          : 17/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

/*
int Mult(int iNo)
{
    int iDigit = 0;
    int iMult = 0;

    Mult = 1;

    if(iNo < 0)
    {
        iNo = -iNo; 
    }
  
    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iMult = iDigit + iMult;
        iNo = iNo/10;
    }
    return iMult;
}
*/

int Mult(int iNo)
{
    static int iDigit = 1;
    static int iMult = 1;

    if(iNo < 0)
    {
        iNo = -iNo; 
    }

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iMult = iDigit * iMult;
        iNo = iNo/10;
        
        Mult(iNo);
    }
    return iMult;
    
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number :");
    scanf("%d",&iValue);

    iRet = Mult(iValue);
    
    printf("%d",iRet);

    return EXIT_SUCCESS;
}