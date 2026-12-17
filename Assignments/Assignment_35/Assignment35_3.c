////////////////////////////////////////////////////////////
//
// Function Name : Small
// Description   : It is used to count the number of lowercase alphabets in a string using recursion
// Input         : Character Pointer
// Output        : Returns the count of lowercase alphabets present in the given string
// Author        : Sakshi Sandip Kamthe
// Date          : 17/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

/*
int Small(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iCount++;
        }
        str++;
    }

    return iCount;
}
*/

int Small(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iCount++;
        }
        str++;
        Small(str);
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

    iRet = Small(Arr);

    printf("Small letter are : %d\n",iRet);

    return EXIT_SUCCESS;
}