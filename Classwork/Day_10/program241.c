#include<stdio.h>
#include<stdlib.h>

void Display(char *str)
{
    printf("%s\n", str);
}

int main()
{
    char arr[100];
    
    printf("Enter string : \n");
    scanf("%[^\n]s", arr);


    Display(arr);

    return EXIT_SUCCESS;
}