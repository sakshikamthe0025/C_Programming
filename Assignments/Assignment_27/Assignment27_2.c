
#include<stdio.h>
#include<stdlib.h>

int CountSmall(char *str)
{
    int iCnt = 0;

    // Filter
    while(*str != '\0')
    {
        // Logic
        if((*str >= 'a') && (*str <= 'z'))
        {
            iCnt++;
        }

        str++;
    }

    return iCnt;
}

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter string : ");
    scanf("%[^\n]",arr);

    iRet = CountSmall(arr);

    printf("%d\n",iRet);

    return 0;
}
