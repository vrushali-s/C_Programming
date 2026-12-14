#include<stdio.h>
#include<stdlib.h>

int Strlen(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        iCount++;
        str++;
        Strlen(str);
    }

    return iCount;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string : \n");
    scanf("%[^'\n']s",arr);

    iRet = Strlen(arr);

    printf("Length of string is : %d\n",iRet);

    return EXIT_SUCCESS;
}