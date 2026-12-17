////////////////////////////////////////////////////////////
//
// Function Name : Display
// Description   : It is used to display five stars using recursion
// Input         : No Input
// Output        : Displays five star symbols
// Author        : Sakshi Sandip Kamthe
// Date          : 17/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

/*
void Display()
{
    int iNo = 0;

    iNo = 1;
    while(iNo <=5)
    {
        printf("*\t");
        iNo++;
    }
}
*/

void Display()
{
    static int iNo = 1;

    if(iNo <= 5)
    {
        printf("*\t");
        iNo++;

        Display();
    }
    
}
int main()
{
    Display();
    return EXIT_SUCCESS;
}