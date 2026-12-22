#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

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

int Maximum(PNODE head)
{
    int iMax = INT_MIN;

    while(head != NULL)
    {
        if(head->data > iMax)
        {
            iMax = head->data;
        }
        head = head->next;
    }

    return iMax;
}

int main()
{
    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first,110);
    InsertFirst(&first,230);
    InsertFirst(&first,320);
    InsertFirst(&first,240);

    iRet = Maximum(first);

    printf("Maximum is : %d\n",iRet);

    return EXIT_SUCCESS;
}