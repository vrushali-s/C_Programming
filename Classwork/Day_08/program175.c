//input 123 ----> output 321


#include<stdio.h>
#include<stdlib.h>

int Reverse(int iNo)
{
    int iDigit = 0, iRev = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = (iRev * 10) + iDigit;
        iNo = iNo/10;
    }

    return iRev;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    iRet = Reverse(iValue);

    printf("Reverse number of %d is : %d ", iValue, iRet);
    return EXIT_SUCCESS;
}