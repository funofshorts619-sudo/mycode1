#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = 0, rear = -1;

void enqueue() {
    if (rear == MAX - 1) {
        printf("Queue is full\n");
        return;
    }

    printf("Enter value: ");
    scanf("%d", &queue[++rear]);
}

void dequeue() {
    if (front > rear) {
        printf("Queue is empty\n");
        return;
    }

    printf("Removed element: %d\n", queue[front++]);
}

void display() {
    if (front > rear) {
        printf("Queue is empty\n");
        return;
    }

    printf("Queue elements:\n");
    for (int i = front; i <= rear; i++) {
        printf("%d\n", queue[i]);
    }
}

int main() {
    int choice;

    while (1) {
        printf("\n1.Enqueue  2.Dequeue  3.Display  4.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: return 0;
            default: printf("Invalid choice\n");
        }
    }
}
