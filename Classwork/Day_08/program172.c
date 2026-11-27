#include<stdio.h>
#include<stdlib.h>

int CountDigits(int iNo)
{
    int iCount = 0;

    while(iNo != 0)
    {
        iCount++;
        iNo = iNo/10;
    }
    return iCount;
}

int SumDigits(int iNo)
{
    int iDigit = 0;
    int iSum = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iNo = iNo/10;
    }
    return iSum;
}

float AverageDigits(int iNo)
{
    int iSum = 0, iCount = 0;
    float fAvg = 0.0f;
    
    if(iNo < 0)
    {
        iNo = -iNo;
    }

    iSum = SumDigits(iNo);
    iCount = CountDigits(iNo);

    fAvg = (float)iSum/(float)iCount; 

    return fAvg;
}

int main()
{
    int iValue = 0;
    float fRet = 0.0f;

    printf("Enter number : \n");
    if(scanf("%d", &iValue) != 1)
    {
        printf("Invalid input");
        return EXIT_FAILURE;
    }

    fRet = AverageDigits(iValue);

    printf("Average of digits is : %.2f\n", fRet);

    return EXIT_SUCCESS;
}


//Time complexity becomes double because loop runs each time in two functions