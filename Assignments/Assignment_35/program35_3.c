#include<stdio.h>
#include<stdlib.h>

int Small(char *str)
{
    static int iSmallCount = 0;

    if(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iSmallCount++;
        }
        str++;
        Small(str);
    }
    return iSmallCount;
}

int main()
{
    int iRet = 0;
    char arr[50];

    printf("Enter string : \n");
    scanf("%[^'\n']s",arr);

    iRet = Small(arr);

    printf("Count of small characters is : %d\n",iRet);

    return EXIT_SUCCESS;
}