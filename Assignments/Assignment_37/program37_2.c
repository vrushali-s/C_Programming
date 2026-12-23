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

void DisplayPrime(PNODE first)
{
    int iNum = 0;
    bool bFlag = false;
    int i = 0;

    printf("Prime numbers are : \n");
    while(first != NULL)
    {
        iNum = first->data;

        for(i = 2,bFlag = true; i <= iNum/2; i++)
        {
            if((iNum % i) == 0)
            {
                bFlag = false;
                break;
            }
        }
        
        if(bFlag)
        {
            printf("%d\t",iNum);
        }

        first = first->next;
    }

}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head,89);
    InsertFirst(&head,22);
    InsertFirst(&head,41);
    InsertFirst(&head,17);
    InsertFirst(&head,20);
    InsertFirst(&head,11);
   
    DisplayPrime(head);

    return EXIT_SUCCESS;
}