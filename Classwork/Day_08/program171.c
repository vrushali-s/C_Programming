//Input : 6457     --> 22   output --> 5.5
//Input : 734      --> 14   output --> 4.66
//Input : 45       --> 9    output --> 4.5

#include<stdio.h>
#include<stdlib.h>

float AverageDigits(int iNo)
{
    int iDigit = 0, iSum = 0, iCount = 0;
    float fAvg = 0.0f;
    
    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iCount++;
        iNo = iNo/10;
    }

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

// divide and conquer strategy
// breaking the problem statement into small small problems
