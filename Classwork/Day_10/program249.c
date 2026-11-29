#include<stdio.h>
#include<stdlib.h>

int CountVowelsX(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if((*str == 'A') || (*str == 'E') || (*str == 'I') || (*str == 'O') || (*str == 'U'))      //case sensitive
        {
            iCount++;
        }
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

    iRet = CountVowelsX(Arr);

    printf("Count of vowels in string is : %d\n", iRet);

    return EXIT_SUCCESS;
}
