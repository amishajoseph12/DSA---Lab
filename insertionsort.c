#include <stdio.h>
void sort(int a[],int n)
{
  int key,i,j;
  for(i=1;i<n;i++){
      key=a[i];
      j=i-1;
      while(j>=0 && a[j]>key){
           a[j+1]=a[j];
           j--;
      }
      a[j+1]=key;
  }
}
 void main()
 {
   int n,i;
   printf("Enter how many nos:");
   scanf("%d",&n);
   int a[n];
   printf("Enter nums:");
   for(i=0;i<n;i++){
       scanf("%d",&a[i]);
      }
   sort(a,n);
   printf("Sorted array is:\n");
         for(i=0;i<n;i++){
            printf("%d ",a[i]);
         }
 }
      
           
