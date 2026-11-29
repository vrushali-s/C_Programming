#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
    char Arr[100];

    printf("Enter string : \n");
    scanf("%[^'\n']s", Arr);

    printf("Entered string is : %s", Arr);
 
    return EXIT_SUCCESS;
}

//use of special scanf
//jo prynt \n yet nahi toh prynt string accept kr -- [^'\n'] 
//because by default it stops at space 
