#include <stdio.h>
#include <string.h>

char stack[100];
int top=-1;

char pop_char()
{
 char ch=stack[top];
 top--;
 return ch;
}

void pop_all(char s[])
{
 char b[100];
 int k=0;
 int len=strlen(s);
 for(int i=0;i<len;i++)
 {
  top++;
  stack[top]=s[i];
 }
 for(int i=0;i<len;i++)
 {
  b[k]=pop_char();
  k++;
 }
 b[k]='\0';
 printf("rev str is:\n%s\n",b);
}

void main()
{
 char s[100];
 printf("Enter a string:");
 scanf("%s",s);
 pop_all(s);
}

