#include<stdio.h>
#include<stdlib.h>

int Difference(int arr[], int iLength)
{
    int iCnt = 0, iEvenSum = 0, iOddSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((arr[iCnt] % 2) == 0)
        {
            iEvenSum += arr[iCnt];
        }
        else
        {
            iOddSum += arr[iCnt];
        }
    }

    return (iEvenSum - iOddSum);
}

int main()
{
    int *p = NULL;
    int iSize = 0, iCnt = 0, iRet = 0;

    printf("Enter number of elements you want : \n");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));
    if(NULL == p)
    {
        printf("ERROR : Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements\n",iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter %d element : \n",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = Difference(p,iSize);

    printf("Result is : %d\n",iRet);

    free(p);


    return EXIT_SUCCESS;
}