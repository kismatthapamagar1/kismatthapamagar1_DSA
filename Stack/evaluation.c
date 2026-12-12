#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

struct stack {
    int size;
    int top;
    int *arr;
};

int stackTop(struct stack *sp) {
    return sp->arr[sp->top];
}

int isEmpty(struct stack *ptr) {
    if (ptr->top == -1) {
        return 1;
    } else {
        return 0;
    }
}

int isFull(struct stack *ptr) {
    if (ptr->top == ptr->size - 1) {
        return 1;
    } else {
        return 0;
    }
}

void push(struct stack *ptr, int val) {
    if (isFull(ptr)) {
        printf("Stack Overflow! Cannot push %d to the stack\n", val);
    } else {
        ptr->top++;
        ptr->arr[ptr->top] = val;
    }
}

int pop(struct stack *ptr) {
    if (isEmpty(ptr)) {
        printf("Stack Underflow! Cannot pop from the stack\n");
        return -1;
    } else {
        int val = ptr->arr[ptr->top];
        ptr->top--;
        return val;
    }
}

int isOperator(char ch) {
    if (ch == '+' || ch == '-' || ch == '*' || ch == '/')
        return 1;
    else
        return 0;
}

int evaluatePostfix(char *postfix) {
    struct stack *sp = (struct stack *)malloc(sizeof(struct stack));
    sp->size = (int)strlen(postfix) + 1;
    sp->top = -1;
    sp->arr = (int *)malloc(sp->size * sizeof(int));

    int i = 0;
    while (postfix[i] != '\0') {
        if (isdigit((unsigned char)postfix[i])) {
            push(sp, postfix[i] - '0');
        } else if (isOperator(postfix[i])) {
            int right = pop(sp);
            int left = pop(sp);
            int res = 0;

            if (postfix[i] == '+')
                res = left + right;
            else if (postfix[i] == '-')
                res = left - right;
            else if (postfix[i] == '*')
                res = left * right;
            else if (postfix[i] == '/') {
                if (right == 0) {
                    printf("Error: Division by zero\n");
                    free(sp->arr);
                    free(sp);
                    return 0;
                }
                res = left / right;
            }

            push(sp, res);
        }
        i++;
    }

    int ans = pop(sp);
    free(sp->arr);
    free(sp);
    return ans;
}

int main() {
    char *postfix = "862/-21*-"; // Corresponds to 8 - 6/2 - 2*1 = 3
    printf("Evaluated result is %d\n", evaluatePostfix(postfix));
    return 0;
}