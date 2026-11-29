
#include<stdio.h>
#include<stdlib.h>

void CountFrequencyX(char *str)
{
    int iCountSmall = 0, iCountCapital = 0, iCountDigit = 0, iCountSpecial = 0;

    while(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iCountSmall++;
        }
        else if((*str >= 'A') && (*str <= 'Z'))
        {
            iCountCapital++;
        }
        else if((*str >= '0') && (*str <= '9'))
        {
            iCountDigit++;
        }
        else
        {
            iCountSpecial++;
        }

        str++;
    }

    printf("Frequency of small letters is : %d\n", iCountSmall);
    printf("Frequency of capital letters is : %d\n", iCountCapital);
    printf("Frequency of digits is : %d\n", iCountDigit);
    printf("Frequency of special symbols is : %d\n", iCountSpecial);
}

int main()
{
    char Arr[100] = {'\0'};

    printf("Enter string : \n");
    scanf("%[^'\n']s", Arr);
    
    CountFrequencyX(Arr);

    return EXIT_SUCCESS;
}
