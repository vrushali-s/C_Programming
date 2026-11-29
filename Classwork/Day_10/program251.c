/*
    input = "   jay  ganesh bappa   "
*/

#include<stdio.h>
#include<stdlib.h>

int CountSpaceX(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if(*str == ' ')      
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

    iRet = CountSpaceX(Arr);

    printf("Count of white spaces in string is : %d\n", iRet);

    return EXIT_SUCCESS;
}
