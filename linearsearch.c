#include <stdio.h>
int search(int a[],int n,int key)
{
 int i;
 for(i=0;i<n;i++){
    if(a[i]==key)
       return i;
    }
       return -1;
 
}

void main(){
     int c,n,key,i;
     printf("Enter how many numbers:\n");
     scanf("%d",&n);
     int a[n];
     printf("Enter the numbers:\n");
     for(i=0;i<n;i++){
        scanf("%d",&a[i]);
       }
     printf("Enter num to be searched:\n");
     scanf("%d",&key);
     c=search(a,n,key);
    if(c==-1)
      printf("Not found");
    else
      printf("%d found at pos %d",key,c);
 }
 
