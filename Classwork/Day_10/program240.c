#include<stdio.h>
#include<stdlib.h>

void Display(char *str)
{
    printf("%s\n", str);
}

int main()
{
    char arr[] = "Ganesh";      
    Display(arr);       //Display(100) 

    return EXIT_SUCCESS;
}