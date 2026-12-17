////////////////////////////////////////////////////////////
//
// Function Name : Display
// Description   : It is used to display consecutive lowercase alphabets starting from a using recursion
// Input         : Integer
// Output        : Displays the specified number of lowercase alphabets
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
    char ch = '\0';

    iCnt = 1;
    ch = 'a'
  
    while(iCnt <= iNo)
    {
        printf("%c\t",ch);
        iCnt++;
        ch++;
        
    }
}
*/

void Display(int iNo)
{
    static int iCnt = 1;
    static char ch = 'a';

    if(iCnt <= iNo)
    {
        printf("%c\t",ch);
        iCnt++;
        ch++;
        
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