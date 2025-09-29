#include <stdio.h>

char stack[50];
int top=-1;

void push(char c)
{
  top++;
  stack[top]=c;
}

char pop()
{
  char c=stack[top];
  top--;
  return c;
}

int stack_priority(char symbol)
{
 switch(symbol)
 {
   case '+':
   case '-':return 2;
   case '*':
   case '/':return 4;
   case '^':return 5;
   case '(':return 0;
   default:return -1;
 }
}

int input_priority(char symbol)
{
 switch(symbol)
 {
   case '+':
   case '-':return 1;
   case '*':
   case '/':return 3;
   case '^':return 5;
   case '(':return 7;
   default:return -1;
 }
}
void main()
{
  char infix[50];
  char postfix[50];
  int i=0,k=0;
  char symbol;

  printf("Enter infix expression:");
  scanf("%s",infix);
  while(infix[i]!='\0')
 {
   symbol=infix[i];
   if((symbol>='a' && symbol<='z')||(symbol>='A' && symbol<='Z')||(symbol>='0' && symbol<='9'))
   {
     postfix[k]=symbol;
     k++;
   }
   else if(symbol==')')
   {
     while(stack[top]!='(')
     {
       postfix[k]=pop();
       k++;
     }
     pop();
   }
   else
   {
      while(top!=-1 && input_priority(symbol)<=stack_priority(stack[top]))
      {
        postfix[k]=pop();
        k++;
      }
      push(symbol);
   }
   i++;
 }
while(top!=-1)
{
 postfix[k]=pop();
 k++;
}
postfix[k]='\0';
printf("Postfix expression is:%s\n",postfix);
}
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
