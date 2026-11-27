#include <stdio.h>
#include <stdlib.h>

#define MAX 4
#define true 1
#define false 0

typedef struct queue{
    int item[MAX], front, rear;

} que;

void create_queue(que*);
void queue_insert(que*, int);
int queue_delete(que*);
int is_empty(que);
int is_full(que);

int main(){

    int choice, val, element;
    que q;
    create_queue(&q);

    do{
        printf("\nMain Menu: ");
        printf("\n1. Insert ");
        printf("\n2. Delete ");
        printf("\n3. Exit ");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice){
            case 1:
                    printf("Enter the value to be inserted: ");
                    scanf("%d", &element);
                    queue_insert(&q, element);
                    break;
            
            case 2: 
                    val = queue_delete(&q);
                    if(val == -1) printf("\nUnderflow: Queue is empty!");
                    else printf("\nDeleted item is %d\n", val);
                    break;

            case 3:
                    exit(0);
                    break;

            default: printf("Invalid Choice! \n");
        }

    } while(1);

    return 0;
}

void create_queue(que* q){
    q->front = q->rear = -1;
}

int is_empty(que q){
    return (q.front == -1) ? true : false;
}

int is_full(que q){
    return (q.rear == MAX - 1) ? true : false;
}

void queue_insert(que* q, int val){
    if(is_full(*q)){
        printf("\nOverflow: Queue is full!\n");
        return;
    }

    if(is_empty(*q)) q->front = 0;

    q->rear++;
    q->item[q->rear] = val;
    printf("\nValue inserted in queue\n ");
}

int queue_delete(que* q){
    int del_val;

    if(is_empty(*q)) return -1;

    del_val = q->item[q->front];

    if(q->front == q->rear) q->front = q->rear = -1;
    else q->front++;

    return del_val;
}