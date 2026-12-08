#include<stdio.h>
#include<stdlib.h>

void DigitsSum(int arr[], int iLength)
{
    int iCnt = 0, iDigit = 0, iSum = 0, iTemp = 0;

    printf("---------------------------------\n");
    printf("Number\t|\tSum of digits \n");
    printf("---------------------------------\n");
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iDigit = 0;
        iSum = 0;
        iTemp = arr[iCnt];

        while(iTemp != 0)
        {
            iDigit = iTemp % 10;
            iSum = iSum + iDigit;
            iTemp = iTemp / 10;
        }

        printf("%d\t|\t%d\n",arr[iCnt],iSum);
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

    DigitsSum(p,iSize);

    free(p);

    return EXIT_SUCCESS;
}