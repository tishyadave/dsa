#include <stdio.h>
#include <conio.h>
#define MAX 50

int stack[MAX];
int top = -1;

void push(int val) {
    if (top == MAX - 1) {
        printf("\nStack Overflow!");
    } else {
        stack[++top] = val;
    }
}

int pop() {
    if (top == -1) {
        return -1;
    } else {
        return stack[top--];
    }
}

void main() {
    int num, rem;
    clrscr();

    printf("Enter a decimal number: ");
    scanf("%d", &num);

    while (num > 0) {
        rem = num % 2;
        push(rem);   // store remainders
        num = num / 2;
    }

    printf("Binary equivalent: ");
    while (top != -1) {
        printf("%d", pop());  // popping gives binary in correct order
    }

    getch();
}
