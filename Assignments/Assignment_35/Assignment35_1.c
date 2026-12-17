////////////////////////////////////////////////////////////
//
// Function Name : WhiteSpace
// Description   : It is used to count the number of blank spaces in a string using recursion
// Input         : Character Pointer
// Output        : Returns the count of blank spaces present in the given string
// Author        : Sakshi Sandip Kamthe
// Date          : 17/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

/*
int WhiteSpace(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;
    }

    return iCount;
}
*/

int WhiteSpace(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;
        WhiteSpace(str);
    }
    str++;
    return iCount;
}

int main()
{
    char Arr[200] = {'\0'};
    int iRet = 0;

    printf("Enter string : ");
    scanf("%[^'\n']s",Arr);

    iRet = WhiteSpace(Arr);

    printf("White space : %d\n",iRet);

    return EXIT_SUCCESS;
}