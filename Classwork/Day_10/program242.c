#include<stdio.h>
#include<stdlib.h>

void Display(char *str)     //here * means it is a pointer 
{
    while(*str != '\0')
    {
        printf("%c\n", *str);
        str++;      //address incrementt 100 -> 101 -> 102 -> ..........
    }
}

int main()
{
    char arr[100];
    
    printf("Enter string : \n");
    scanf("%[^\n]s", arr);
    

    Display(arr);

    return EXIT_SUCCESS;
}