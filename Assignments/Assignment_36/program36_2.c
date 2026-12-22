#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

void InsertFirst(PPNODE head, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*head == NULL)
    {
        *head = newn;
    }
    else
    {
        newn->next = *head;
        *head = newn;
    }
}

int SearchLastOccu(PNODE head, int no)
{
    int iCount = 1;
    int iResult = 0;

    while(head != NULL)
    {
        iCount++;
        if(head->data == no)
        {
            iResult = iCount;
        }
        head = head->next;
    }

    return iResult;
}

int main()
{
    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first,10);
    InsertFirst(&first,20);
    InsertFirst(&first,30);
    InsertFirst(&first,40);
    InsertFirst(&first,50);
    InsertFirst(&first,30);
    InsertFirst(&first,70);

    iRet = SearchLastOccu(first,30);

    printf("30 last occurence is at position : %d\n",iRet);

    return EXIT_SUCCESS;
}