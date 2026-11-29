#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
    char Arr[100];

    printf("Enter string : \n");
    scanf("%s", Arr);

    printf("Entered string is : %s", Arr);
 
    return EXIT_SUCCESS;
}

//%s accepts string till empty space
