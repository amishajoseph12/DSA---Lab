#include <stdio.h>
int binarysearch(int a[],int n,int data)
{
  int t,b,m;
  t=0;
  b=n-1;
  while(t<=b)
  {
        m=(t+b)/2;
        if(data==a[m])
           return m;
        else if(data<a[m])
           b=m-1;
        else
          t=m+1;
  }
  return -1;
 }
 void main()
 {
   int data,s,i,n;
   printf("Enter how many nos:");
   scanf("%d",&n);
   int a[n];
   printf("Enter the numbers(sorted array):");
   for(i=0;i<n;i++)
   {
    scanf("%d",&a[i]);
   }
   printf("Enter the number to be searched:");
   scanf("%d",&data);
   s=binarysearch(a,n,data);
   if(s==-1)
      printf("Not found");
   else
      printf("%d found at %d position",data,s+1);
}
   
   
   
