#define N 3
#include <stdio.h>
int stack[N];
int top=-1;

void push()
{
 int x;
 printf("Enter data:");
 scanf("%d",&x);
 if(top==N-1)
   printf("Stack overflow\n");
 else
 {
  top++;
  stack[top]=x;
 }
}
 
 void pop()
 {
  int item;
  if(top==-1)
     printf("Stack underflow\n");
  else
  {
   item=stack[top];
   top--;
   printf("Popped item is %d\n",item);
 }
}

void peek()
{
 if(top==-1)
    printf("Stack is Empty\n");
 else
   printf("%d\n",stack[top]);
}

int isfull()
{
 if(top==N-1)
   return(1);
 else
   return(0);
}

int isempty()
{
 if(top==-1)
   return(1);
 else
   return(0);
} 
  
void display()
{
 int i;
 for(i=top;i>=0;i--)
 {
  printf("%d ",stack[i]);
 }
}

void main()
{
 int choice;
 do
 {
  printf("Enter choice:\n1.Push\n2.Pop\n3.Peek\n4.isfull()\n5.isempty()\n6.Display\n7.Exit\n");
  scanf("%d",&choice);
  switch(choice)
  {
   case 1:push();
          break;
   case 2:pop();
          break;
   case 3:peek();
          break;
   case 4:if(isfull())
            printf("Yes is full\n");
          else
            printf("Not is full\n");
          break;
  case 5:if(isempty())
           printf("Yes is empty\n");
         else
           printf("Not is empty\n");
         break;     
  case 6:display();
          break;
  case 7:printf("Exited");
         break;
  default:printf("Invalid choice\n");
 }
}while(choice!=7);
}



