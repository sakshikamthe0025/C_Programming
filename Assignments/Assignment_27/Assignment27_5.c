
#include<stdio.h>
#include<stdlib.h>

void Reverse(char *str)
{
    int iLength = 0;
    int iCnt = 0;
    char ch = '\0';
    char *start = str;

    // Calculate length
    while(*str != '\0')
    {
        iLength++;
        str++;
    }

    // Reverse string
    str--;

    for(iCnt = 0; iCnt < iLength / 2; iCnt++)
    {
        ch = *start;
        *start = *str;
        *str = ch;

        start++;
        str--;
    }

    printf("%s\n",start - iLength / 2 - (iLength % 2 == 0 ? 0 : 0));
}

int main()
{
    char arr[20];

    printf("Enter string : ");
    scanf("%[^\n]",arr);

    Reverse(arr);

    return 0;
}
