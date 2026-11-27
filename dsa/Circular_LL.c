#include <stdio.h>
#include <stdlib.h>

/* Structure for Circular Linked List */
typedef struct node {
    int info;
    struct node *next;
} Node;

/* Function Prototypes */
Node* create_node();
void insert_end(Node **);
void display(Node *);
void insert_beg(Node **);
void delete_beg(Node **);
void delete_end(Node **);

/* Main Function */
int main() {
    int ch, ch1;
    Node *Start = NULL;

    do {
        printf("\n Main Menu");
        printf("\n1. Insert");
        printf("\n2. Delete");
        printf("\n3. Display");
        printf("\n4. Exit");
        printf("\n Enter your choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                printf("\n1. Insert at the beginning");
                printf("\n2. Insert at the end");
                printf("\n3. Back to main menu");
                printf("\n Enter your choice: ");
                scanf("%d", &ch1);

                switch (ch1) {
                    case 1:
                        insert_beg(&Start);
                        break;

                    case 2:
                        insert_end(&Start);
                        break;

                    case 3:
                        break;

                    default:
                        printf("\n Invalid choice");
                }
                break;

            case 2:
                printf("\n1. Delete from the beginning");
                printf("\n2. Delete from the end");
                printf("\n3. Back to main menu");
                printf("\n Enter your choice: ");
                scanf("%d", &ch1);

                switch (ch1) {
                    case 1:
                        delete_beg(&Start);
                        break;

                    case 2:
                        delete_end(&Start);
                        break;

                    case 3:
                        break;

                    default:
                        printf("\n Invalid choice");
                }
                break;

            case 3:
                display(Start);
                break;

            case 4:
                exit(0);

            default:
                printf("\n Invalid choice");
        }

    } while (1);

    return 0;
}

/* Create a New Node */
Node* create_node() {
    Node *nptr;
    int item;

    nptr = (Node *)malloc(sizeof(Node));

    if (nptr == NULL) {
        printf("Overflow");
        exit(1);
    }

    printf("\n Enter the value to be inserted: ");
    scanf("%d", &item);

    nptr->info = item;
    nptr->next = NULL;

    return nptr;
}

/* Insert Node at the Beginning */
void insert_beg(Node **Start) {
    Node *nptr = create_node();
    Node *temp = *Start;

    if (*Start == NULL) {
        *Start = nptr;
        (*Start)->next = *Start;
    }
    else {
        while (temp->next != *Start) {
            temp = temp->next;
        }

        nptr->next = *Start;
        *Start = nptr;
        temp->next = *Start;
    }

    printf("\n Node inserted at the beginning");
}

/* Insert Node at the End */
void insert_end(Node **Start) {
    Node *temp;
    Node *nptr = create_node();

    if (*Start == NULL) {
        *Start = nptr;
        (*Start)->next = *Start;
    }
    else {
        temp = *Start;

        while (temp->next != *Start) {
            temp = temp->next;
        }

        temp->next = nptr;
        nptr->next = *Start;
    }

    printf("\n Node inserted at the end");
}

/* Delete Node from the Beginning */
void delete_beg(Node **Start) {
    if (*Start == NULL) {
        printf("\n Underflow");
        return;
    }

    Node *temp = *Start;
    Node *ptr = *Start;

    if ((*Start)->next == *Start) {
        /* Only one node */
        *Start = NULL;
    }
    else {
        while (ptr->next != *Start) {
            ptr = ptr->next;
        }

        *Start = (*Start)->next;
        ptr->next = *Start;
    }

    free(temp);

    printf("\n Node deleted from the beginning");
}

/* Delete Node from the End */
void delete_end(Node **Start) {
    if (*Start == NULL) {
        printf("\n Underflow");
        return;
    }

    Node *temp = *Start;
    Node *save;

    if (temp->next == *Start) {
        /* Only one node */
        *Start = NULL;
    }
    else {
        while (temp->next != *Start) {
            save = temp;
            temp = temp->next;
        }

        save->next = *Start;
    }

    free(temp);

    printf("\n Node deleted from the end");
}

/* Display the Circular Linked List */
void display(Node *Start) {
    if (Start == NULL) {
        printf("\n List is empty");
        return;
    }

    Node *temp = Start;

    printf("\n Linked list: ");

    do {
        printf("%d -> ", temp->info);
        temp = temp->next;
    } while (temp != Start);

    printf("(back to start)\n");
}