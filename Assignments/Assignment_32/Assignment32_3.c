////////////////////////////////////////////////////////////
//
// Function Name : Display
// Description   : It is used to display numbers from 5 to 1 in descending order using recursion
// Input         : No Input
// Output        : Displays numbers from 5 to 1
// Author        : Sakshi Sandip Kamthe
// Date          : 17/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

/*
void Display()
{
    int iCnt = 0;

    iCnt = 5;
    while(iCnt >= 1)
    {
        printf("%d\t",iCnt);
        iCnt--;
    }
}
*/

void Display()
{
    static int iCnt = 5;

    if(iCnt >= 1)
    {
        printf("%d\t",iCnt);
        iCnt--;

        Display();
    }
    
}
int main()
{
    Display();
    return EXIT_SUCCESS;
}