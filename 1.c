#include <stdio.h>
#define MAX 100

int queue[MAX], front = -1, rear = -1;

void enqueue(int x) {
    if (rear == MAX - 1) return;
    if (front == -1) front = 0;
    queue[++rear] = x;
}

int dequeue() {
    if (front == -1 || front > rear) return -1;
    return queue[front++];
}

int isEmpty() {
    return front == -1 || front > rear;
}

int main() {
    int n, x, stack[MAX], top = -1;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        enqueue(x);
    }

    printf("Original queue: ");
    for (int i = front; i <= rear; i++)
        printf("%d ", queue[i]);
    while (!isEmpty())
        stack[++top] = dequeue();

    front = 0;
    rear = -1;

    while (top != -1)
        enqueue(stack[top--]);

    printf("\nReversed queue: ");
    for (int i = front; i <= rear; i++)
        printf("%d ", queue[i]);

    return 0;
}
