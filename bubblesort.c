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
int i,j;
for(i=0;i<n-1;i++)
    for(j=0;j<n-1-i;j++)
        if(a[j]>a[j+1])
           swap(&a[j],&a[j+1]);
           }
    

void main(){
     int n,i;
     printf("Enter how many numbers:\n");
     scanf("%d",&n);
     int a[n];
     printf("Enter the numbers:\n");
     for(i=0;i<n;i++){
        scanf("%d",&a[i]);
       }
     sort(a,n);
     printf("Sorted array is:\n");
     for(i=0;i<n;i++){
     printf("%d ",a[i]);
     }
    }
    
