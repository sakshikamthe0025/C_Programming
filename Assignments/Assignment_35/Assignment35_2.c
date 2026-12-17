////////////////////////////////////////////////////////////
//
// Function Name : Max
// Description   : It is used to find the maximum digit in a given number using recursion
// Input         : Integer
// Output        : Returns the largest digit present in the given number
// Author        : Sakshi Sandip Kamthe
// Date          : 17/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

/*
int Max(int iNo)
{
    int iDigit = 0;
    int iMax = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit > iMax)
        {
            iMax = iDigit;
        }

        iNo = iNo / 10;
    }

    return iMax;
}
*/

int Max(int iNo)
{
    static int iMax = 0;
    static int iDigit = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    if(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit > iMax)
        {
            iMax = iDigit;
        }

        iNo = iNo / 10;

        Max(iNo);
    }

    return iMax;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    iRet = Max(iValue);

    printf("Maximum Digit: %d\n",iRet);

    return EXIT_SUCCESS;
}