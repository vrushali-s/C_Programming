#include<stdio.h>
#include<stdlib.h>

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

void DisplayPerfect(PNODE first)
{
    int iNum = 0;
    int iSum = 0;
    int i = 0;

    printf("Perfect numbers are : \n");
    while(first != NULL)
    {
        iNum = first->data;

        for(i = 1,iSum = 0; i <= iNum/2; i++)
        {
            if((iNum % i) == 0)
            {
                iSum += i;
            }
        }
        if(iSum == iNum)
        {
            printf("%d\t",iNum);
        }

        first = first->next;
    }

}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head,11);
    InsertFirst(&head,28);
    InsertFirst(&head,171);
    InsertFirst(&head,41);
    InsertFirst(&head,6);
    InsertFirst(&head,89);
   
    DisplayPerfect(head);

    return EXIT_SUCCESS;
}