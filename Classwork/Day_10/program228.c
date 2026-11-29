#include<stdio.h>
#include<stdlib.h>

int main()
{
    char Arr[100] = {'G','a','n','e','s','h'};

    printf("%s\n", Arr);

    printf("size of array is : %d\n", sizeof(Arr));


    return EXIT_SUCCESS;
}
//In this file if we dont use '\0' then garbage gets stored in extra memory