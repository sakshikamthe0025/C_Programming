////////////////////////////////////////////////////////////
//
// Function Name : Display
// Description   : It is used to display numbers from 1 to 5 using recursion
// Input         : No Input
// Output        : Displays numbers from 1 to 5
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

    iCnt = 1;
    while(iCnt <=5)
    {
        printf("%d\t",iCnt);
        iCnt++;
    }
}
*/

void Display()
{
    static int iCnt = 1;

    if(iCnt <= 5)
    {
        printf("%d\t",iCnt);
        iCnt++;

        Display();
    }
    
}
int main()
{
    Display();
    return EXIT_SUCCESS;
}