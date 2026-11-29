#include<stdio.h>
#include<stdlib.h>

int countX(char *str)
{
    int iCountA = 0;
    char ch = '\0';

    ch = 'A';

    while(*str != '\0')
    {
        if(*str == ch)
        {
            iCountA++;
        }
        str++;
    }

    return iCountA;
}

int main()
{
    char Arr[100] = {'\0'};
    int iRet = 0;

    printf("Enter string : \n");
    scanf("%[^'\n']s", Arr);

    iRet = countX(Arr);

    printf("Occurences of 'a' in string is : %d\n", iRet);

    return EXIT_SUCCESS;
}
