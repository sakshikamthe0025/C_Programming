#include<stdio.h>
#include<stdlib.h>

void StrRevX(char *str)
{
    int iLength = 0;
    int iCnt = 0;

    while(*str != '\0')
    {
        iLength++;
        str++;
    }

    str = str - iLength;

    for(iCnt = iLength - 1; iCnt >= 0; iCnt--)
    {
        printf("%c", str[iCnt]);
    }
}

int main()
{
    char arr[20];

    printf("Enter String :");
    scanf("%[^'\n']s",arr);

    StrRevX(arr);

    return EXIT_SUCCESS;
}