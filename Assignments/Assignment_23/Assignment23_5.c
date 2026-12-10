#include<stdio.h>
#include<stdlib.h>

int WhiteCount(char *str)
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

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter String :");
    scanf("%[^'\n']s",arr);

    iRet = WhiteCount(arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}