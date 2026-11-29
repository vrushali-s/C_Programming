#include<stdio.h>
#include<stdlib.h>

int main()
{
    char Arr[100] = {'G','a','n','e','s','h','\0','P','u','n','e'};

    printf("%s\n", Arr);

    printf("size of array is : %d\n", sizeof(Arr));


    return EXIT_SUCCESS;
}

//'\0' indicated end of string so characters after that are not considered