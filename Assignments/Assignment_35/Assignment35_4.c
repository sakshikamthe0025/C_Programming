////////////////////////////////////////////////////////////
//
// Function Name : Min
// Description   : It is used to find the minimum digit in a given number using recursion
// Input         : Integer
// Output        : Returns the smallest digit present in the given number
// Author        : Sakshi Sandip Kamthe
// Date          : 17/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

/*
int Min(int iNo)
{
    int iDigit = 0;
    int iMin = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    if(iNo == 0)
    {
        return 0;
    }

    iMin = iNo % 10;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit < iMin)
        {
            iMin = iDigit;
        }

        iNo = iNo / 10;
    }

    return iMin;
}
*/

int Min(int iNo)
{
    static int iMin = 9;
    static int iDigit = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    if(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit < iMin)
        {
            iMin = iDigit;
        }

        iNo = iNo / 10;

        Min(iNo);
    }
    return iMin;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    iRet = Min(iValue);

    printf("Minimum Digit: %d\n",iRet);

    return EXIT_SUCCESS;
}