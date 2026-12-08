#include<stdio.h>
#include<stdlib.h>

void Digits(int arr[], int iLength)
{
    int iCnt = 0, iDigitCount = 0, iTemp = 0;

    printf("Elements with three digits are : \n");
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iDigitCount = 0;
        iTemp = arr[iCnt];

        while(iTemp != 0)
        {
            iDigitCount++;
            iTemp = iTemp/10;
        }
        if(iDigitCount == 3)
        {
            printf("%d\n",arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0, iCnt = 0;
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

    Digits(p,iSize);

    free(p);

    return EXIT_SUCCESS;
}