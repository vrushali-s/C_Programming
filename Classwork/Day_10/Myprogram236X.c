#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
    char Arr[10] = "Ganesh";
    char *ptr1 = NULL, *ptr2 = NULL, *ptr3 = NULL;

    ptr1 = &(Arr[0]);
    ptr2 = &(Arr);
    ptr3 = Arr;

    printf("%c\n", *ptr1);
    ptr1++;

    printf("%c\n", *ptr1);
    ptr1++;

    printf("%c\n", *ptr1);
    ptr1++;

    printf("--------------------------------------------\n");

    printf("%c\n", *ptr2);
    ptr2++;
 
    printf("%c\n", *ptr2);
    ptr2++;

    printf("%c\n", *ptr2);
    ptr2++;

    printf("--------------------------------------------\n");
    
    printf("%c\n", *ptr3);
    ptr3++;

    printf("%c\n", *ptr3);
    ptr3++;

    printf("%c\n", *ptr3);
    ptr3++;
    return EXIT_SUCCESS;
}


