#include <stdio.h>
void swap(int *a,int *b)
{
  int temp;
  temp=*a;
  *a=*b;
  *b=temp;
}

void sort(int a[],int n)
{
     int i,j,min;
     for(i=0;i<n-1;i++)
     {
       min=i;
       for(j=i+1;j<n;j++)
       {
        if(a[j]<a[min]){
           min=j;
         }
       } 
       if(min!=i){
         swap(&a[i],&a[min]);
        }
     }
}

void main()
{
  int i,n;
  printf("Enter how many nos:");
  scanf("%d",&n);
  int a[n];
  printf("Enter the nos:");
  for(i=0;i<n;i++){
      scanf("%d",&a[i]);
  }
  sort(a,n);
  printf("Sorted array is:\n");
  for(i=0;i<n;i++){
      printf("%d ",a[i]);
  }
}

 
