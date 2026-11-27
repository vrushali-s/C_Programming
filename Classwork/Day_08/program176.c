//input 8998 ----> output 8998
//input 14341 ----> output 14341
//input 7007 ----> output 7007


#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckPalindrome(int iNo)
{
    int iDigit = 0, iRev = 0, iOriginal = 0;

    iOriginal = iNo;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = (iRev * 10) + iDigit;
        iNo = iNo/10;
    }

    return (iOriginal == iRev);     // (iOriginal == iNo) is logical bug
}

int main()
{
    int iValue = 0;
    bool iRet = false;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    iRet = CheckPalindrome(iValue);

    if(iRet == true)
    {
        printf("Number is palindrome\n");
    }
    else
    {
        printf("Number is not palindrome\n");
    }
    return EXIT_SUCCESS;
}