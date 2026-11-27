// Program to implement a Stack as a Linked List //
#include <stdio.h>
#include <stdlib.h>
typedef struct node
{
    int info;
    struct node *next;
} Node;
/* Function Prototype */
void push(Node **);
void pop(Node **);
void display(Node *);
int main()
{
    int choice;
    Node *Top = NULL;
    do
    {
        printf("\n Main Menu");
        printf("\n1. Push");
        printf("\n2. Pop");
        printf("\n3. Display");
        printf("\n4. Exit");
        printf("\n Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            push(&Top);
            break;
        case 2:
            pop(&Top);
            break;
        case 3:
            display(&Top);
            break;
        case 4:
            exit(0);
        default:
            printf("\n Invalid choice");
        }
    } while (1);
}

/* Push function to insert elements in the stack */
void push(Node **Top)
{
    int item;
    Node *nptr = (Node *)malloc(sizeof(Node));
    if (nptr == NULL)
    { // Corrected syntax here
        printf("\n Overflow");
        return;
    }

    printf("\n Enter the item to be inserted in the stack: ");
    scanf("%d", &item);
    nptr->info = item;
    nptr->next = *Top;
    *Top = nptr;
    display(*Top);
}
/* Pop function to remove elements from the stack */
void pop(Node **Top)
{
    int popped;
    Node *temp;
    if (*Top == NULL)
    {
        printf("\n Underflow");
        return;
    }
    popped = (*Top)->info;
    temp = *Top;
    *Top = (*Top)->next;
    free(temp);
    printf("\n Popped element is: %d", popped);
    display(*Top);
}
/* Display function to print the elements in the stack */
void display(Node *Top)
{
    Node *temp;
    if (Top == NULL)
    {
        printf("\n Stack is empty!!");
        return;
    }
    printf("\n The Stack is: ");
    for (temp = Top; temp != NULL; temp = temp->next)
    {
        printf("%d ", temp->info);
    }
    printf("\n");
}