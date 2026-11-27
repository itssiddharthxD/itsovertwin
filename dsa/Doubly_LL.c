#include <stdio.h>
#include <stdlib.h>

/* Structure for Doubly Linked List */
typedef struct node {
    int info;
    struct node *next;
    struct node *prev;
} Node;

/* Function Prototypes */
Node *create_node();
void insert_beg(Node **);
void insert_end(Node **);
void insert_pos(Node **);
void delete_beg(Node **);
void delete_end(Node **);
void delete_pos(Node **);
void display(Node *);
int count_node(Node *);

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
                printf("\n3. Insert at a specific position");
                printf("\n4. Back to main menu");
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
                        insert_pos(&Start);
                        break;

                    case 4:
                        break;

                    default:
                        printf("\n Invalid choice\n");
                }
                break;

            case 2:
                printf("\n1. Delete from the beginning");
                printf("\n2. Delete from the end");
                printf("\n3. Delete from a specific position");
                printf("\n4. Back to main menu");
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
                        delete_pos(&Start);
                        break;

                    case 4:
                        break;

                    default:
                        printf("\n Invalid choice\n");
                }
                break;

            case 3:
                display(Start);
                break;

            case 4:
                exit(0);

            default:
                printf("\n Invalid choice\n");
        }

    } while (1);

    return 0;
}

/* Create a New Node */
Node *create_node() {
    Node *nptr;
    int item;

    nptr = (Node *)malloc(sizeof(Node));

    if (nptr == NULL) {
        printf("Memory overflow\n");
        exit(1);
    }

    printf("\n Enter the value to be inserted: ");
    scanf("%d", &item);

    nptr->info = item;
    nptr->next = NULL;
    nptr->prev = NULL;

    return nptr;
}

/* Insert Node at the Beginning */
void insert_beg(Node **Start) {
    Node *nptr = create_node();

    if (*Start != NULL) {
        nptr->next = *Start;
        (*Start)->prev = nptr;
    }

    *Start = nptr;

    printf("\n Node inserted at the beginning\n");
}

/* Insert Node at the End */
void insert_end(Node **Start) {
    Node *temp;
    Node *nptr = create_node();

    if (*Start == NULL) {
        *Start = nptr;
    }
    else {
        temp = *Start;

        while (temp->next != NULL) {
            temp = temp->next;
        }

        temp->next = nptr;
        nptr->prev = temp;
    }

    printf("\n Node inserted at the end\n");
}

/* Insert Node at a Specific Position */
void insert_pos(Node **Start) {
    int i, pos, count;
    Node *nptr = create_node();
    Node *temp = *Start, *ptr;

    printf("\n Enter the position at which you want to insert: ");
    scanf("%d", &pos);

    count = count_node(temp);

    if (pos == 0 || pos > count + 1) {
        printf("\n Invalid position\n");
        free(nptr);
        return;
    }

    if (pos == 1) {
        nptr->next = *Start;

        if (*Start != NULL) {
            (*Start)->prev = nptr;
        }

        *Start = nptr;
    }
    else {
        for (i = 1; i < pos - 1; i++) {
            temp = temp->next;
        }

        ptr = temp->next;

        if (ptr != NULL) {
            ptr->prev = nptr;
        }

        nptr->next = ptr;
        nptr->prev = temp;
        temp->next = nptr;
    }

    printf("\n Node inserted at position %d\n", pos);
}

/* Delete Node from the Beginning */
void delete_beg(Node **Start) {
    Node *temp = *Start;

    if (*Start == NULL) {
        printf("\n Underflow\n");
        return;
    }

    *Start = (*Start)->next;

    if (*Start != NULL) {
        (*Start)->prev = NULL;
    }

    free(temp);

    printf("\n Node deleted from the beginning\n");
}

/* Delete Node from the End */
void delete_end(Node **Start) {
    Node *temp = *Start;
    Node *save;

    if (*Start == NULL) {
        printf("\n Underflow\n");
        return;
    }

    while (temp->next != NULL) {
        save = temp;
        temp = temp->next;
    }

    if (temp == *Start) {
        /* Single node case */
        *Start = NULL;
    }
    else {
        save->next = NULL;
    }

    free(temp);

    printf("\n Node deleted from the end\n");
}

/* Delete Node from a Specific Position */
void delete_pos(Node **Start) {
    Node *temp = *Start, *save, *ptr;
    int i, pos, count;

    if (*Start == NULL) {
        printf("\n Underflow\n");
        return;
    }

    printf("\n Enter the position of node to be deleted: ");
    scanf("%d", &pos);

    count = count_node(temp);

    if (pos < 1 || pos > count) {
        printf("\n Invalid position\n");
        return;
    }

    if (pos == 1) {
        *Start = temp->next;

        if (*Start != NULL) {
            (*Start)->prev = NULL;
        }
    }
    else {
        for (i = 1; i < pos; i++) {
            save = temp;
            temp = temp->next;
        }

        ptr = temp->next;
        save->next = ptr;

        if (ptr != NULL) {
            ptr->prev = save;
        }
    }

    free(temp);

    printf("\n Node deleted from position %d\n", pos);
}

/* Display the Doubly Linked List */
void display(Node *Start) {
    Node *temp = Start;

    if (temp == NULL) {
        printf("\n List is empty\n");
    }
    else {
        printf("\n Doubly linked list: ");

        while (temp != NULL) {
            printf("%d ", temp->info);
            temp = temp->next;
        }

        printf("\n");
    }
}

/* Count Total Number of Nodes */
int count_node(Node *Start) {
    Node *temp = Start;
    int count = 0;

    while (temp != NULL) {
        count++;
        temp = temp->next;
    }

    return count;
}
