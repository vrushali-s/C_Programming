
#include<stdio.h>
#include<stdlib.h>

int main()
{
    int iCnt = 0;

    printf("DEC\tOCT\tHEX\tCHAR\n");
    for(iCnt = 'A'; iCnt <= 'Z'; iCnt++)
    {
        printf("%d \t %o \t %x \t %c\n",iCnt, iCnt, iCnt, iCnt);
    }

    return EXIT_SUCCESS;
}