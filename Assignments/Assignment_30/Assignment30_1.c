////////////////////////////////////////////////////////////
//
// Function Name : Check
// Description   : It is used to check whether a given number is present in an array or not
// Input         : Integer Array, Integer, Integer
// Output        : Returns TRUE if the number is present; otherwise, returns FALSE
// Author        : Sakshi Sandip Kamthe
// Date          : 23/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            return TRUE;   
        }
    }
    return FALSE;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0;
    int *p = NULL;
    BOOL bRet = FALSE;
    
    printf("Enter the number of Elements : \n ");
    scanf("%d",&iSize);

    printf("Enter the number : \n ");
    scanf("%d",&iValue);

    p = (int *)malloc(iSize *sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate the Memory");
        return-1;
    }

    printf("Enter %d Elements \n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter the Elements %d : ",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    bRet = Check(p, iSize, iValue);

    if(bRet == TRUE)
    {
        printf("TRUE");
    }
    else
    {
        printf("FALSE");
    }

    free(p);

    return EXIT_SUCCESS;
}