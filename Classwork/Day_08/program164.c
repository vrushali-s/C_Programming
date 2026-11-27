//8967  --> 7   9
//4268  --> -----------
//5799  --> 9   9   7   5

#include<stdio.h>
#include<stdlib.h>

void DisplayOddDigits(int iNo)
{
    int iDigit = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        if((iDigit % 2) != 0)   // or ((iDigit % 2) == 1)
        {
            printf("%d\n", iDigit);
        }
        iNo = iNo/10;
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number : \n");
    if(scanf("%d", &iValue) != 1)
    {
        printf("Invalid input");
        return EXIT_FAILURE;
    }

    DisplayOddDigits(iValue);

    return EXIT_SUCCESS;
}