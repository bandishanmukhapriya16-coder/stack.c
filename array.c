#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 10

// ─── Stack Structure ───────────────────────────────────────────────────────────
int stack[MAX_SIZE];
int top = -1;

// ─── 1. PUSH ──────────────────────────────────────────────────────────────────
void push(int item) {
    if (top == MAX_SIZE - 1) {
        printf("\n  [!] Stack Overflow! Stack is full (MAX = %d).\n", MAX_SIZE);
        return;
    }
    top++;
    stack[top] = item;
    printf("\n  [+] %d pushed to stack. (top = %d)\n", item, top);
}

// ─── 2. POP ───────────────────────────────────────────────────────────────────
void pop() {
    if (top == -1) {
        printf("\n  [!] Stack Underflow! Stack is empty.\n");
        return;
    }
    int item = stack[top];
    top--;
    printf("\n  [-] %d popped from stack. (top = %d)\n", item, top);
}

// ─── 3. PEEK ──────────────────────────────────────────────────────────────────
void peek() {
    if (top == -1) {
        printf("\n  [!] Stack is empty. Nothing to peek.\n");
        return;
    }
    printf("\n  [~] Top element is: %d  (index [%d])\n", stack[top], top);
}

// ─── 4. IS EMPTY ─────────────────────────────────────────────────────────────
void isEmpty() {
    if (top == -1)
        printf("\n  [?] Stack is EMPTY. (top = -1)\n");
    else
        printf("\n  [?] Stack is NOT empty. It has %d element(s).\n", top + 1);
}

// ─── 5. SIZE ─────────────────────────────────────────────────────────────────
void size() {
    printf("\n  [#] Stack size: %d element(s).\n", top + 1);
}

// ─── 6. DISPLAY ──────────────────────────────────────────────────────────────
void display() {
    if (top == -1) {
        printf("\n  [=] Stack is empty. Nothing to display.\n");
        return;
    }
    printf("\n  [=] Stack (TOP to BOTTOM):\n");
    printf("      -----------------\n");
    for (int i = top; i >= 0; i--) {
        if (i == top)
            printf("      | %4d  <-- TOP |\n", stack[i]);
        else
            printf("      | %4d          |\n", stack[i]);
    }
    printf("      -----------------\n");
    printf("      Total: %d element(s)\n", top + 1);
}

// ─── MAIN MENU ────────────────────────────────────────────────────────────────
int main() {
    int choice, item;

    printf("\n  ======================================\n");
    printf("       STACK USING ARRAYS  (C Program)  \n");
    printf("  ======================================\n");

    do {
    
        printf("         STACK MENU           \n");
        printf("   1. Push                    \n");
        printf("   2. Pop                     \n");
        printf("   3. Peek (Top element)      \n");
        printf("   4. Is Empty?               \n");
        printf("   5. Size                    \n");
        printf("   6. Display                 \n");
        printf("   7. Exit                    \n");
        printf("  Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                printf("  Enter value to push: ");
                scanf("%d", &item);
                push(item);
                break;

            case 2:
                pop();
                break;

            case 3:
                peek();
                break;

            case 4:
                isEmpty();
                break;

            case 5:
                size();
                break;

            case 6:
                display();
                break;

            case 7:
                printf("\n  Exiting... Goodbye!\n\n");
                break;

            default:
                printf("\n  [!] Invalid choice. Please enter 1-7.\n");
        }

    } while (choice != 7);

    return 0;
}




