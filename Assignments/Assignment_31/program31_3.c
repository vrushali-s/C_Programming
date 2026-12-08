#include<stdio.h>
#include<stdlib.h>

int Difference(int arr[], int iLength)
{
    int iCnt = 0, iMax = 0, iMin = 0;

    iMax = arr[0];
    iMin = arr[0];
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(arr[iCnt] > iMax)
        {
            iMax = arr[iCnt];
        }
        if(arr[iCnt] < iMin)
        {
            iMin = arr[iCnt];
        }
    }

    return (iMax - iMin);
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0;
    int *p = NULL;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(NULL == p)
    {
        printf("Unable to allocate memory : ");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements : \n",iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&p[iCnt]);
    }

    iRet = Difference(p,iSize);

    printf("Difference is : %d\n",iRet);

    free(p);

    return EXIT_SUCCESS;
}