////////////////////////////////////////////////////////////
//
// Function Name : strlen
// Description   : It is used to calculate the length of a string using recursion
// Input         : Character Pointer
// Output        : Returns the number of characters in the given string, excluding the null character
// Author        : Sakshi Sandip Kamthe
// Date          : 17/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

/*
int Strlen(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        iCount++;
        str++;
    }
    return iCount;
}
*/

int strlen(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        iCount++;
        str++;

        strlen(str);
    }
    return iCount;
    
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter String :");
    scanf("%s",arr);

    iRet = strlen(arr);
    
    printf("%d",iRet);

    return EXIT_SUCCESS;
}