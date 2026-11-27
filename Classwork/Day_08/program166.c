
#include<stdio.h>
#include<stdlib.h>

int SumDigits(int iNo)
{
    int iDigit = 0;
    int iSum = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iNo = iNo/10;
    }
    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : \n");
    if(scanf("%d", &iValue) != 1)
    {
        printf("Invalid input");
        return EXIT_FAILURE;
    }

    iRet = SumDigits(iValue);

    printf("Summation is : %d\n", iRet);

    return EXIT_SUCCESS;
}