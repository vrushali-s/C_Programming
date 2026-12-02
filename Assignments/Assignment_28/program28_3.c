#include<stdio.h>
#include<stdlib.h>

void Display(int arr[], int iLength)
{
    int iCnt = 0;

    printf("Elements divisible by 5 and are even :\n");
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(((arr[iCnt] % 5) == 0) && ((arr[iCnt] % 2) == 0))
        {
            printf("%d\t",arr[iCnt]);
        }
    }
}

int main()
{
    int *p = NULL;
    int iSize = 0, iCnt = 0;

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

    Display(p,iSize);

    free(p);


    return EXIT_SUCCESS;
}