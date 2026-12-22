////////////////////////////////////////////////////////////
//
// Function Name : Difference
// Description   : It is used to calculate the difference between the sum of even and odd elements in an array
// Input         : Integer Array, Integer
// Output        : Returns the difference between the sum of even and odd elements
// Author        : Sakshi Sandip Kamthe
// Date          : 23/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[], int iLength)
{
    int iCnt = 0, iEven = 0, iOdd = 0, iDiff = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iEven = iEven + Arr[iCnt];
        }
    }

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 != 0)
        {
            iOdd = iOdd + Arr[iCnt];
        }
    }

    iDiff = iEven - iOdd;
    return iDiff;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;
    
    printf("Enter the number of Elements : \n ");
    scanf("%d",&iSize);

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

    iRet = Difference(p, iSize);

    printf("Result is : %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}