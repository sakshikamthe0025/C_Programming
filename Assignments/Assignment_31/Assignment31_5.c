////////////////////////////////////////////////////////////
//
// Function Name : SumDigits
// Description   : It is used to calculate the sum of digits of each array element
// Input         : Integer Array, Integer
// Output        : Displays each array element along with the sum of its digits
// Author        : Sakshi Sandip Kamthe
// Date          : 23/12/2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void SumDigits(int Arr[], int iLength)
{
    int iCnt = 0;
    int iNo = 0;
    int iDigit = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iNo = Arr[iCnt];
        iSum = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iSum = iSum + iDigit;
            iNo = iNo/10;
        }
        printf("%d : %d\n",Arr[iCnt], iSum); 
    }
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

    SumDigits(p, iSize);

    free(p);

    return EXIT_SUCCESS;
}