#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX 102

typedef struct stack{
    char item[MAX];
    int top;
} stk;

void create_stack(stk*);
void infix_to_postfix(stk*, char*, char*);

int precedence(char);
int is_operator(char);

void push(stk*, char);
char pop(stk*);
char peek(stk*);

int main(){
    stk s;
    char infix[MAX], *postfix;
    int length;

    create_stack(&s);
    printf("\nEnter the exprssion in infix (max %d characters): ", MAX - 2);
    fgets(infix, MAX, stdin);

    size_t inputLength = strlen(infix);

    if(infix[inputLength - 1] == '\n'){
        infix[inputLength - 1] == '\0';
    }

    strcat(infix, ")");
    push(&s, '(');

    length = strlen(infix);

    postfix = (char*)malloc(length + 1);

    infix_to_postfix(&s, infix, postfix);

    printf("\nThe equivalent postfix is: %s\n", postfix);

    free(postfix);

    return 0;
}

void create_stack(stk* s){
    s->top = -1;
}

void push(stk* s, char item){
    if(s->top >= MAX - 1){
        printf("\nStack Overflow\n");
        return;
    }
    s->item[++(s->top)] = item;

}

char pop(stk* s){
    if(s->top == -1){
        printf("\nStack Underflow\n");
        return '\0';
    }
    return s->item[(s->top)--];
}

char peek(stk* s){
    if(s->top == -1) return '\0';

    return s->item[s->top];
}

int is_operator(char op){
    return op == '+' || op == '-' || op == '*' || op == '/' || op == '%';
}

int precedence(char op){
    switch(op){
        case '^': return 3;
        case '*': 
        case '/':
        case '%': return 2;
        case '+':
        case '-': return 1;
        default: return 0;
    }
}

void infix_to_postfix(stk* s, char* in, char* po){
    int i = 0, j = 0;
    char popped;
    while(in[i] != '\0'){

        if(in[i] == ' ' || in[i] == '\t' || in[i] == ','){
            i++;
            continue;
        }

        if(in[i] == '('){
            push(s, in[i]);
        } else if(is_operator(in[i])){
            while(precedence(peek(s)) >= precedence(in[i])){
                po[j++] = pop(s);
            }
            push(s, in[i]);
        } else if(in[i] == ')'){
            while((popped = pop(s)) != '('){
                po[j++] = popped;
            }
        } else if(isalnum(in[i])){
            po[j++] = in[i];
        } else {
            printf("\nInvalid Character Encountered! %c\n", in[i]);
        }
        i++;

    }
    po[j] = '\0';
}