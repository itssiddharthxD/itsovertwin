// Program to implement Queue as a Linked List
#include <stdio.h>
#include <stdlib.h>
#define True 1
#define False 0
typedef struct node
{
    int info;
    struct node *next;
} Node;
typedef struct queue
{
    Node *Front;
    Node *Rear;
} que;
void createqueue(que *);
int isempty(que *);
void qinsert(que *, int);
int qdelete(que *);
int main()
{
    que q;
    int choice, val, element;
    createqueue(&q);
    do
    {
        printf("\n\n\t Main Menu");
        printf("\n1. Insert");
        printf("\n2. Delete");
        printf("\n3. Exit");
        printf("\n Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("\n Enter the value to be inserted: ");
            scanf("%d", &element);
            qinsert(&q, element);
            break;

        case 2:
            val = qdelete(&q);
            if (val == -1)
                printf("\n Underflow - Queue is empty");
            else
                printf("\n Deleted item is: %d", val);
            break;

        case 3:
            exit(0);

        default:
            printf("\n Invalid choice");
        }
    } while (1);

    return 0;
}

/* Initializes the queue */
void createqueue(que *q)
{
    q->Front = NULL;
    q->Rear = NULL;
}

/* Checks if the queue is empty */
int isempty(que *q)
{
    return (q->Front == NULL) ? True : False;
}

/* Inserts a value into the queue */
void qinsert(que *q, int val)
{
    Node *nptr;
    nptr = (Node *)malloc(sizeof(Node));
    if (nptr == NULL)
    {
        printf("\n Overflow - Unable to allocate memory");
        return;
    }
    nptr->info = val;
    nptr->next = NULL;

    if (isempty(q))
    {
        q->Rear = q->Front = nptr;
    }
    else
    {
        q->Rear->next = nptr;
        q->Rear = nptr;
    }

    printf("\n Value inserted in queue: %d", val);
}

/* Deletes a value from the queue */
int qdelete(que *q)
{
    if (isempty(q))
    {
        return -1; // Returning -1 to indicate underflow
    }

    int del_val;
    Node *temp;

    del_val = q->Front->info;
    temp = q->Front;

    if (q->Front == q->Rear)
    {
        q->Front = q->Rear = NULL; // Queue becomes empty
    }
    else
    {
        q->Front = q->Front->next;
    }
    free(temp);
    return del_val;
}