////////////////////////////////////////////////////////////
//
// Function Name : Differnce
// Description   : It is used to calculate the difference between the largest and smallest elements in an array
// Input         : Integer Array, Integer
// Output        : Returns the difference between the maximum and minimum elements
// Author        : Sakshi Sandip Kamthe
// Date          : 23/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

int Differnce(int Arr[], int iLength)
{
    int iCnt = 0;
    int iMax = Arr[0];
    int iMin = Arr[0];
    int iDiff = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];   
        }

        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];   
        }
    }

    iDiff = iMax - iMin;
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

    iRet = Differnce(p, iSize);

    printf("Smallest number is : %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}