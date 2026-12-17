////////////////////////////////////////////////////////////
//
// Function Name : Display
// Description   : It is used to display the specified number of stars using recursion
// Input         : Integer
// Output        : Displays the given number of star symbols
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

    iCnt = 1;
  
    while(iCnt <= iNo)
    {
        printf("*\t");
        iCnt++;
        
    }
}
*/

void Display(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("*\t");
        iCnt++;
        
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