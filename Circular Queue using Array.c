#include <stdio.h>
#define N 5
int F=-1,R=-1;
int Q[N];

void enqueue(int x)
{
    if(F==(R+1)%N)
    {
        printf("Queue is Full\n");
    }
    else if(F==-1 && R==-1)
    {
        F=R=0;
    }
    else
    {
        R=(R+1)%N;
    }
    Q[R]=x;
}

int dequeue()
{
    int item;
    if(F==-1 && R==-1)
    {
        printf("Queue is Empty\n");
    }
    else
    {
        item=Q[F];
        if(F==R)
        {
            F=R=-1;
        }
        else
        {
            F=(F+1)%N;
        }
    }
    return(item);
}

void display()
{
    if(F==-1 && R==-1)
    {
        printf("Queue is Empty.\n");
    }
    else
    {   
        int i=F;
        printf("Queue is:\n");
        while(i!=R)
        {   
            printf("%d ",Q[i]);
            i=(i+1)%N;
        }
        printf("\n");
    }
}

void peek()
{
    int item=Q[F];
    if(F==-1 && R==-1)
    {
        printf("Queue is Empty.\n");
    }
    else
    {
        printf("%d is the front elt\n",item);
    }
}

void checkisEmpty()
{
    if(F==-1 && R==-1)
    {
        printf("Queue is Empty\n");
    }
    else
    {
        printf("Queue is Not Empty\n");
    }
}

void checkisFull()
{
    if(F==(R+1)%N)
    {
        printf("Queue is Full\n");
    }
    else
    {
        printf("Queue is Not Full\n");
    }
}

void main()
{
    int n;
    char choice;
    do
    {
       printf("A.Insert\nB.Delete\nC.Display\nD.Peek\nE.Check isEmpty\nF.Check isFull\nG.Exit\n");
       printf("Enter your choice:");
       scanf(" %c",&choice);
       switch(choice)
       {
        case 'A': printf("Enter the data to insert:");
                scanf("%d",&n);
                enqueue(n);
                break;
        case 'B': n=dequeue();
                printf("\n%d is the deleted elt\n",n);
                break;
        case 'C': display();
                break;
        case 'D': peek();
                break;
        case 'E': checkisEmpty();
                break;
        case 'F': checkisFull();
                break;
        case 'G': printf("\nExited\n");
                break;
        default:printf("\ninvalid choice\n");
        }
    }while(choice!='G');
}




































































































