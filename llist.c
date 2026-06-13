#include <stdio.h>
#include <stdlib.h>
// Node structure
struct Node {
    int data;
    struct Node* next;
};

// Top of stack
struct Node* top = NULL;


void push(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }
    newNode->data = data;
    newNode->next = top;   // new node points to old top
    top = newNode;         // new node becomes top
    printf("Pushed: %d\n", data);
}


void pop() {
    if (top == NULL) {
        printf("Stack Underflow! Stack is empty.\n");
        return;
    }
    struct Node* temp = top;
    printf("Popped: %d\n", top->data);
    top = top->next;       // move top to next node
    free(temp);            // free memory
}


void peek() {
    if (top == NULL) {
        printf("Stack is empty.\n");
        return;
    }
    printf("Top element: %d\n", top->data);
}
void isEmpty() {
    if (top == NULL)
        printf("Stack is Empty.\n");
    else
        printf("Stack is Not Empty.\n");
}


void size() {
    int count = 0;
    struct Node* current = top;
    while (current != NULL) {
        count++;
        current = current->next;
    }
    printf("Stack size: %d\n", count);
}


void display() {
    if (top == NULL) {
        printf("Stack is empty.\n");
        return;
    }
    struct Node* current = top;
    printf("Stack (top -> bottom): ");
    while (current != NULL) {
        printf("%d -> ", current->data);
        current = current->next;
    }
    printf("NULL\n");
}

int main() {
    int choice, item;

    do {
        printf("\n  ┌─────────────────────────────┐\n");
        printf("  │        STACK MENU  with Linked List          │\n");
        printf("  ├─────────────────────────────┤\n");
        printf("  │  1. Push                    │\n");
        printf("  │  2. Pop                     │\n");
        printf("  │  3. Peek (Top element)      │\n");
        printf("  │  4. Is Empty?               │\n");
        printf("  │  5. Size                    │\n");
        printf("  │  6. Display                 │\n");
        printf("  │  7. Exit                    │\n");
        printf("  └─────────────────────────────┘\n");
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