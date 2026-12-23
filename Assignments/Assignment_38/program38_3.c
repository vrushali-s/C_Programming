#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

#pragma pack(1)
typedef struct node
{
    int data;
    struct node *next;
} NODE, * PNODE, ** PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        *first = newn;
    }
}

void DisplayProduct(PNODE first)
{
    int iNum = 0, iMul = 0, iDigit = 0;

    printf("Element\t\t Product of digits\n");

    while(first != NULL)
    {
        iNum = first->data;
        iMul = 1;

        while(iNum != 0)
        {
            iDigit = iNum % 10;
            if(iDigit != 0)
            {
                iMul = iMul * iDigit;
            }
            iNum = iNum/10;
        }

        printf("%d\t\t %d\n", first->data, iMul);

        first = first->next;
    }
}

int main()
{
    PNODE head = NULL;
    
    InsertFirst(&head,41);
    InsertFirst(&head,32);
    InsertFirst(&head,20);
    InsertFirst(&head,11);
    
    DisplayProduct(head);

    return EXIT_SUCCESS;
}