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

int SecondMaximum(PNODE first)
{
    int iNum = 0;
    int iFirstMax = INT_MIN, iSecondMax = INT_MIN;
    int i = 0;

    while(first != NULL)
    {
        iNum = first->data;

        if(iNum > iFirstMax)
        {
            iSecondMax = iFirstMax;
            iFirstMax = iNum;
        }
        else if((iNum < iFirstMax) && (iNum > iSecondMax))
        {
            iSecondMax = iNum;
        }

        first = first->next;
    }

    return iSecondMax;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,240);
    InsertFirst(&head,320);
    InsertFirst(&head,230);
    InsertFirst(&head,110);
   
    iRet = SecondMaximum(head);

    printf("Second maximum element is : %d\n",iRet);

    return EXIT_SUCCESS;
}