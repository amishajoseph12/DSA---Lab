#include <stdio.h>
void swap(int *a,int *b)
{
 int temp;
 temp=*a;
 *a=*b;
 *b=temp;
}
int partition(int a[],int left,int right)
{
  int key,i,j;
  key=a[left];
  i=left+1;
  j=right;
  do
  {
    while(i<right && a[i]<key)
         i++;
    while(j>left && a[j]>key)
         j--;
    if(i<j)
      swap(&a[i],&a[j]);
  }
  while(i<j);
  swap(&a[j],&a[left]);
  return(j);
}
void quicksort(int a[],int left,int right)
{
  int pos;
  if(left<right)
  {
     pos=partition(a,left,right);
     quicksort(a,left,pos-1);
     quicksort(a,pos+1,right);
  }
}
void main()
{
 int n,i;
 printf("Enter how many numbers:\n");
 scanf("%d",&n);
 int a[n];
 printf("Enter the numbers:\n");
 for(i=0;i<n;i++){
    scanf("%d",&a[i]);
    }
 quicksort(a,0,n-1);
 printf("Sorted Array is:\n");
 for(i=0;i<n;i++)
    printf("%d ",a[i]);
}

 
