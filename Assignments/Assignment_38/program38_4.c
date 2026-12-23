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

void DisplaySmall(PNODE first)
{
    int iNum = 0, iMin = 0, iDigit = 0;

    printf("Element\t\t Smallest digit\n");

    while(first != NULL)
    {
        iNum = first->data;
        iMin = INT_MAX;

        while(iNum != 0)
        {
            iDigit = iNum % 10;
            if(iDigit < iMin)
            {
                iMin = iDigit;
            }
            iNum = iNum/10;
        }

        printf("%d\t\t %d\n", first->data, iMin);

        first = first->next;
    }
}

int main()
{
    PNODE head = NULL;
    
    InsertFirst(&head,755);
    InsertFirst(&head,415);
    InsertFirst(&head,532);
    InsertFirst(&head,250);
    InsertFirst(&head,11);
    
    DisplaySmall(head);

    return EXIT_SUCCESS;
}