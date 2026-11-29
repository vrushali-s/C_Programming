#include<stdio.h>
#include<stdlib.h>

void Display(char str[])
{
    printf("%s\n", str);
}

int main()
{
    char arr[] = "Ganesh";  

    Display(arr);       //Display("Ganesh") || Display(100) -----> 2nd option is correct

    return EXIT_SUCCESS;
}