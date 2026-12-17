////////////////////////////////////////////////////////////
//
// Function Name : Display
// Description   : It is used to display the first six lowercase alphabets using recursion
// Input         : No Input
// Output        : Displays alphabets from a to f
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
    char ch = '\0';

    iCnt = 1;
    ch = 'a'
    while(iCnt <= 6)
    {
        printf("%c\t",ch);
        iCnt++;
        ch++;
    }
}
*/

void Display()
{
    static int iCnt = 1;
    static char ch = 'a';

    if(iCnt <= 6)
    {
        printf("%c\t",ch);
        iCnt++;
        ch++;

        Display();
    }
    
}
int main()
{
    Display();
    return EXIT_SUCCESS;
}