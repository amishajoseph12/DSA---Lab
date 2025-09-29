#include <stdio.h>
#define N 5
int front = -1, rear = -1;
int Q[N];

void enqueueFront(int x) 
{
    if ((front == (rear + 1) % N))
    {       
        printf("Queue is full\n");
    }
    else if (front == -1)
    {                
        front = rear = 0;
        Q[front] = x;
    }
    else 
    {
        front = (front + N - 1) % N;
        Q[front] = x;
    }
}

void enqueueRear(int x) 
{
    if ((front == (rear + 1) % N)) 
    {       
        printf("Queue is full\n");
    }
    else if (front == -1) 
    {                
        front = rear = 0;
        Q[rear] = x;
    }
    else 
    {
        rear = (rear + 1) % N;              
        Q[rear] = x;
    }
}

void dequeueFront() 
{
    if (front == -1) 
    {                     
        printf("Queue is empty\n");
    }
    else if (front == rear) 
    {              
        printf("Dequeued value is %d\n", Q[front]);
        front = rear = -1;
    }
    else 
    {
        printf("Dequeued value is %d\n", Q[front]);
        front = (front + 1) % N;
    }
}

void dequeueRear() 
{
    if (front == -1) 
    {                     
        printf("Queue is empty\n");
    }
    else if (front == rear) 
    {              
        printf("Dequeued value is %d\n", Q[rear]);
        front = rear = -1;
    }
    else 
    {
        printf("Dequeued value is %d\n", Q[rear]);
        rear = (rear - 1 + N) % N;         
    }
}

void display()
{
    if (front == -1)
    {
        printf("Queue is empty\n");
        return;
    }

    int i = front;
    printf("Queue elements: ");
    while (1)
    {
        printf("%d ", Q[i]);
        if (i == rear)
            break;
        i = (i + 1) % N;
    } 

    printf("\n");
}

int main()
{
    int x;
    char ch;

    do
    {
        printf("A. Insert at Front\n");
        printf("B. Insert at Rear\n");
        printf("C. Delete from Front\n");
        printf("D. Delete from Rear\n");
        printf("E. Display\n");
        printf("F. Exit\n");

        printf("Enter your choice: ");
        scanf(" %c", &ch);   

        switch (ch)
        {
            case 'A': printf("Enter value: ");
                      scanf("%d", &x);
                      enqueueFront(x);
                      break;
            case 'B': printf("Enter value: ");
                      scanf("%d", &x);
                      enqueueRear(x);
                      break;
            case 'C': dequeueFront();
                      break;
            case 'D': dequeueRear();
                      break;
            case 'E': display();
                      break;
            case 'F': printf("\nExited\n");
                      break;
            default : printf("\nInvalid choice\n");
        }

    } while (ch != 'F');

}





























