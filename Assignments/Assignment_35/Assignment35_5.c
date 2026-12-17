////////////////////////////////////////////////////////////
//
// Function Name : Reverse
// Description   : It is used to reverse the digits of a given number using recursion
// Input         : Integer
// Output        : Returns the reverse of the given number
// Author        : Sakshi Sandip Kamthe
// Date          : 17/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

/*
int Reverse(int iNo)
{
    int iDigit = 0;
    int iRev = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iRev = (iRev * 10) + iDigit;

        iNo = iNo/10;
    }
    return iRev;
}
*/

int Reverse(int iNo)
{
    static int iDigit = 0;
    static int iRev = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = (iRev * 10) + iDigit;
        iNo = iNo/10;

        Reverse(iNo);
    }
    return iRev;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    iRet = Reverse(iValue);

    printf("Reverse number: %d\n",iRet);

    return EXIT_SUCCESS;
}