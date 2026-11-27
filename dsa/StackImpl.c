#include <stdio.h>
#include <stdlib.h>
#define MAX 10

void push(int[], int*);
void pop(int[], int*);
void display(int[], int);


int main(){
    //printf("Holaa Amigos!");

    int TOP = -1;
    int stack[MAX];
    int choice;

    do{
        printf("\nMain Menu");
        printf("\n1: Push");
        printf("\n2: Pop");
        printf("\n3: Display");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice){
            case 1: push(stack, &TOP); break;
            case 2: pop(stack, &TOP); break;
            case 3: display(stack, TOP); break;
            case 4: exit(0);
            default: printf("\nInvalid choice!");
        }
    } while(1);

    return 0;
}

void push(int stack[], int *TOP){
    int item;
    if(*TOP == MAX - 1){
        printf("\nOverflow");
        return;
    }
    printf("\nEnter element: ");
    scanf("%d", &item);
    (*TOP++);
    stack[*TOP] = item;
}

void pop(int stack[], int *TOP){
    int popped;
    if(*TOP == -1){
        printf("\nUnderflow");
        return;
    }
    popped = stack[*TOP];
    (*TOP)--;
    printf("\nPopped Item: %d", popped);
}

void display(int stack[], int TOP){
    int i;
    if(TOP == -1){
        printf("\nStack is empty!");
        return;
    }
    printf("\nThe stack is: ");
    for(i = TOP; i >= 0; i--){
        printf("%d", stack[i]);
    }
}