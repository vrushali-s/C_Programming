#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
    char Arr[15];

    printf("Enter string : \n");
    //scanf("%[^'\n']s", Arr);
    fgets(Arr, sizeof(Arr), stdin);

    printf("Entered string is : %s", Arr);
 
    return EXIT_SUCCESS;
}

//use of fgets()

