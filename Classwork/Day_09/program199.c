
#include<stdio.h>
#include<stdlib.h>

int main()
{
    char ch = '\0';

    printf("DEC\tOCT\tHEX\tCHAR\n");
    printf("-----------------------------------\n");
    for(ch = 'A'; ch <= 'Z'; ch++)
    {
        printf("%d \t %o \t %x \t %c\n",ch, ch, ch, ch);
    }

    return EXIT_SUCCESS;
}