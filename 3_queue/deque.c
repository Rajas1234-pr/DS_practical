
#include <stdio.h>
#define N 5

int deque[N];
int front = -1, rear = -1;

void enqueueFront(int x)
{
    if ((front == 0 && rear == N - 1) ||
        (front == rear + 1))
    {
        printf("Deque is Full\n");
    }
    else if (front == -1 && rear == -1)
    {
        front = rear = 0;
        deque[front] = x;
    }
    else if (front == 0)
    {
        front = N - 1;
        deque[front] = x;
    }
    else
    {
        front--;
        deque[front] = x;
    }
}

void enqueueRear(int x)
{
    if ((front == 0 && rear == N - 1) ||
        (front == rear + 1))
    {
        printf("Deque is Full\n");
    }
    else if (front == -1 && rear == -1)
    {
        front = rear = 0;
        deque[rear] = x;
    }
    else if (rear == N - 1)
    {
        rear = 0;
        deque[rear] = x;
    }
    else
    {
        rear++;
        deque[rear] = x;
    }
}

void dequeueFront()
{
    if (front == -1 && rear == -1)
    {
        printf("Deque is Empty\n");
    }
    else if (front == rear)
    {
        printf("Deleted: %d\n", deque[front]);
        front = rear = -1;
    }
    else if (front == N - 1)
    {
        printf("Deleted: %d\n", deque[front]);
        front = 0;
    }
    else
    {
        printf("Deleted: %d\n", deque[front]);
        front++;
    }
}

void dequeueRear()
{
    if (front == -1 && rear == -1)
    {
        printf("Deque is Empty\n");
    }
    else if (front == rear)
    {
        printf("Deleted: %d\n", deque[rear]);
        front = rear = -1;
    }
    else if (rear == 0)
    {
        printf("Deleted: %d\n", deque[rear]);
        rear = N - 1;
    }
    else
    {
        printf("Deleted: %d\n", deque[rear]);
        rear--;
    }
}

void display()
{
    int i;

    if (front == -1 && rear == -1)
    {
        printf("Deque is Empty\n");
    }
    else
    {
        printf("Deque: ");

        i = front;

        while (i != rear)
        {
            printf("%d ", deque[i]);
            i = (i + 1) % N;
        }

        printf("%d\n", deque[rear]);
    }
}

void peek()
{
    if (front == -1 && rear == -1)
    {
        printf("Deque is Empty\n");
    }
    else
    {
        printf("Front Element: %d\n", deque[front]);
        printf("Rear Element: %d\n", deque[rear]);
    }
}

int main()
{
    enqueueRear(10);
    enqueueRear(20);
    enqueueRear(30);

    enqueueFront(5);

    display();
    peek();

    dequeueFront();
    display();

    dequeueRear();
    display();

    return 0;
}
