#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int strlenX(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        iCount++;
        str++;
    }

    return iCount;
}

int main()
{
    char Arr[100] = {'\0'};
    int iRet = 0;

    printf("Enter string : \n");
    scanf("%[^'\n']s", Arr);

    iRet = strlenX(Arr);

    printf("Length of string is : %d\n", iRet);

    printf("Length of string using inbuilt function is : %d\n", strlen(Arr));

    return EXIT_SUCCESS;
}

/*
    *str = str[] both hold base address
*/