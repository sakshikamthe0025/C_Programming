////////////////////////////////////////////////////////////
//
// Function Name : Display
// Description   : It is used to display numbers in descending order with star symbols using recursion
// Input         : Integer
// Output        : Displays numbers from the given number to 1, separated by star symbols
// Author        : Sakshi Sandip Kamthe
// Date          : 17/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

/*
void Display(int iNo)
{
    int iCnt = 0;

    iCnt = iNo;

    while(iCnt >= 1)
    {
        printf("%d\t*\t",iCnt);
        iCnt--;
    }
}
*/

void Display(int iNo)
{
    static int iCnt = 0;
    static int iFlag = 0;

    if(iFlag == 0)
    {
        iCnt = iNo;
        iFlag = 1;
    }

    if(iCnt >= 1)
    {
        printf("%d\t*\t",iCnt);

        iCnt--;

        Display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter the number : ");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}