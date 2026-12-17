////////////////////////////////////////////////////////////
//
// Function Name : Fact
// Description   : It is used to calculate the product of factorials of each digit using recursion
// Input         : Integer
// Output        : Returns the product of factorials of all digits in the given number
// Author        : Sakshi Sandip Kamthe
// Date          : 17/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

/*
int Fact(int iNo)
{
    int iDigit = 0;
    int iMult = 0;
    int iFact = 0;

    iMult = 1;
    iFact = 1;

    if(iNo < 0)
    {
        iNo = -iNo; 
    }
  
    if(iNo != 0)
    {
        iDigit = iNo % 10;

        iFact = 1;

        while(iDigit > 1)
        {
            iFact = iFact * iDigit;
            iDigit--;
        }
        iMult = iFact * iMult;
        iNo = iNo/10;
        
    }
    return iMult;
}
*/

int Fact(int iNo)
{
    static int iDigit = 1;
    static int iMult = 1;
    static int iFact = 1;

    if(iNo < 0)
    {
        iNo = -iNo; 
    }

    if(iNo != 0)
    {
        iDigit = iNo % 10;

        iFact = 1;

        while(iDigit > 1)
        {
            iFact = iFact * iDigit;
            iDigit--;
        }
        iMult = iFact * iMult;
        iNo = iNo/10;
        
        Fact(iNo);
    }
    return iMult;
    
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number :");
    scanf("%d",&iValue);

    iRet = Fact(iValue);
    
    printf("%d",iRet);

    return EXIT_SUCCESS;
}