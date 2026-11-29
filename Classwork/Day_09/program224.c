/*
    iRow = 4
    iCol = 4

    #   *   *   *
    $   #   *   *
    $   $   #   *
    $   $   $   #

    [this is square matrix]
*/

#include<stdio.h>
#include<stdlib.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;

    if(iRow != iCol)
    {
        printf("Invalid input.\nNot a square matrix");
        return;
    }
    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(i == j)      //diagonal
            {
                printf("#\t");
            }
            else if(i > j)      //lower triangle
            {
                printf("$\t");
            }
            else                //upper triangle
            {       
                printf("*\t");
            }
        }
        printf("\n\n");
    }
}
//Time complexity = O(N^2)

int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter number of rows : \n");
    scanf("%d", &iValue1);

    printf("Enter number of columns : \n");
    scanf("%d", &iValue2);

    Pattern(iValue1,iValue2);

    return EXIT_SUCCESS;
}