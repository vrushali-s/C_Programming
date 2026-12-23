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

void SumDigit(PNODE first)
{
    int iNum = 0;
    int iSum = 0, iDigit = 0;

    printf("Number\t\t SumOfDigits\n");
    while(first != NULL)
    {
        iNum = first->data;
        iSum = 0;

        while(iNum != 0)
        {
            iDigit = iNum % 10;
            iSum += iDigit;
            iNum = iNum/10;
        }

        printf("%d\t\t %d\n",first->data, iSum);
                

        first = first->next;
    }
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,640);
    InsertFirst(&head,240);
    InsertFirst(&head,320);
    InsertFirst(&head,230);
    InsertFirst(&head,110);
    
    SumDigit(head);

    return EXIT_SUCCESS;
}