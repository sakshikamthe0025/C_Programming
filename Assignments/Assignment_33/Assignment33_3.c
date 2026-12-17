////////////////////////////////////////////////////////////
//
// Function Name : Display
// Description   : It is used to display numbers from the given number to 1 in descending order using recursion
// Input         : Integer
// Output        : Displays numbers in descending order from the given number to 1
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
        printf("%d\t",iCnt);
        iCnt--;
        
    }
}
*/

void Display(int iNo)
{
    static int iCnt = 0;
    static int iNum = 0;

    if(iNum == 0)
    {
        iCnt = iNo;
        iNum = 1;
    }

    if(iCnt >= 1)
    {
        printf("%d\t",iCnt);
        iCnt--;
        
        Display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter Number :");
    scanf("%d",&iValue);

    Display(iValue);
    return EXIT_SUCCESS;
}