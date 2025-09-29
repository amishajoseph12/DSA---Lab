#include <stdio.h>

void merge(int a[],int n,int lb,int mid,int upb)
{
 int i,j,k;
 int b[n];
 i=lb;
 j=mid+1;
 k=lb;
 while(i<=mid && j<=upb)
 {
   if(a[i]<=a[j])
   {
     b[k]=a[i];
     i++;
     k++;
   }
   else
   {
     b[k]=a[j];
     j++;
     k++;
   }
}
if(i>mid)
{
  while(j<=upb)
  {
    b[k]=a[j];
    j++;
    k++;
  }
}
else
{
  while(i<=mid)
  {
    b[k]=a[i];
    i++;
    k++;
  }
}
for(k=lb;k<=upb;k++)
{
 a[k]=b[k];
}
}

void mergesort(int a[],int n,int lb,int upb)
{
 int mid;
 if(lb<upb)
 {
   mid=(lb+upb)/2;
   mergesort(a,n,lb,mid);
   mergesort(a,n,mid+1,upb);
   merge(a,n,lb,mid,upb);
 }
}

void main()
{
 int n,i;
 printf("Enter how many numbers:");
 scanf("%d",&n);
 int a[n];
 printf("Enter the numbers:");
 for(i=0;i<n;i++)
 {
  scanf("%d",&a[i]);
 }
 mergesort(a,n,0,n-1);
 printf("Sorted Array is:\n");
 for(i=0;i<n;i++)
 {
   printf("%d ",a[i]);
 }
}

  
  
 
 
 
 
 
 
 
 
 
 
 
 
 
