#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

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

int AdditionEven(PNODE first)
{
    int iNum = 0, iEvenSum = 0;
    int i = 0;

    while(first != NULL)
    {
        iNum = first->data;

        if((iNum % 2) == 0)
        {
            iEvenSum += iNum;
        }

        first = first->next;
    }

    return iEvenSum;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,41);
    InsertFirst(&head,32);
    InsertFirst(&head,20);
    InsertFirst(&head,11);
   
    iRet = AdditionEven(head);

    printf("Addition is : %d\n",iRet);

    return EXIT_SUCCESS;
}