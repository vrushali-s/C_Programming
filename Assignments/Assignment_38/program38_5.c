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

void DisplayLarge(PNODE first)
{
    int iNum = 0, iMax = 0, iDigit = 0;

    printf("Element\t\t Largest digit\n");

    while(first != NULL)
    {
        iNum = first->data;
        iMax = INT_MIN;

        while(iNum != 0)
        {
            iDigit = iNum % 10;
            if(iDigit > iMax)
            {
                iMax = iDigit;
            }
            iNum = iNum/10;
        }

        printf("%d\t\t %d\n", first->data, iMax);

        first = first->next;
    }
}

int main()
{
    PNODE head = NULL;
    
    InsertFirst(&head,752);
    InsertFirst(&head,419);
    InsertFirst(&head,532);
    InsertFirst(&head,250);
    InsertFirst(&head,11);
    
    DisplayLarge(head);

    return EXIT_SUCCESS;
}