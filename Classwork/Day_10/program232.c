#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
    char Arr[20] = "Ganesh Pune";        

    printf("%s\n", Arr);

    printf("Size of array is : %d\n", sizeof(Arr));
    printf("Length of string is : %d\n", strlen(Arr));

    char Arr2[] = "Ganesh Pune"; 
    printf("%s\n", Arr2);

    printf("Size of array is : %d\n", sizeof(Arr2));
    printf("Length of string is : %d\n", strlen(Arr2));
 
    return EXIT_SUCCESS;
}

//length does not count '\0'but in size '\0' is counted