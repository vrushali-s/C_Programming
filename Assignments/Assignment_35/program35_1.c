#include<stdio.h>
#include<stdlib.h>

int WhiteSpace(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;
        WhiteSpace(str);
    }
    
    return iCount;
}

int main()
{
    int iRet = 0;
    char arr[50];

    printf("Enter string : \n");
    scanf("%[^'\n']s",arr);

    iRet = WhiteSpace(arr);

    printf("Count of white spaces : %d\n",iRet);

    return EXIT_SUCCESS;
}