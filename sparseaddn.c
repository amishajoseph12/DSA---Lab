#include <stdio.h>

struct Triple
{
 int row;
 int col;
 int value;
};

void main()
{
 int n,m;
 int mat1[10][10],mat2[10][10];
 struct Triple triple1[100];
 struct Triple triple2[100];
 struct Triple result[100];
 int i,j,k1=1,k2=1,k3=1;
 
 printf("Enter no. of rows and columns:");
 scanf("%d%d",&n,&m);
 
 printf("Enter first matrix elements\n");
 for(i=0;i<n;i++)
 {
  printf("Enter %d elements of %d row:",m,i+1);
  for(j=0;j<m;j++)
  {
   scanf("%d",&mat1[i][j]);
  }
 }
 
 printf("Enter second matrix elements\n");
 for(i=0;i<n;i++)
 {
  printf("Enter %d elements of %d row:",m,i+1);
  for(j=0;j<m;j++)
  {
   scanf("%d",&mat2[i][j]);
  }
 }
 
 triple1[0].row=n;
 triple1[0].col=m;
 triple1[0].value=0;
 for(i=0;i<n;i++)
 {
  for(j=0;j<m;j++)
  {
   if(mat1[i][j]!=0)
   {
    triple1[k1].row=i;
    triple1[k1].col=j;
    triple1[k1].value=mat1[i][j];
    k1++;
   }
  }
 }
triple1[0].value=k1-1;

triple2[0].row=n;
triple2[0].col=m;
triple2[0].value=0;
for(i=0;i<n;i++)
{
 for(j=0;j<m;j++)
 {
  if(mat2[i][j]!=0)
  {
    triple2[k2].row=i;
    triple2[k2].col=j;
    triple2[k2].value=mat2[i][j];
    k2++;
  }
 }
}
triple2[0].value=k2-1;

result[0].row=n;
result[0].col=m;
i=1,j=1,k3=1;
while(i<=triple1[0].value&&j<=triple2[0].value)
{
   if(triple1[i].row==triple2[j].row&&triple1[i].col==triple2[j].col)
   {
     int sum=triple1[i].value+triple2[j].value;
     if(sum!=0)
     { 
        result[k3].row=triple1[i].row;
        result[k3].col=triple1[j].col;
        result[k3].value=sum;
        k3++;
     }
     i++;
     j++;
   }
   
   else if(triple1[i].row<triple2[j].row||(triple1[i].row==triple2[j].row && triple1[i].col<triple2[j].col))
   {
     result[k3]=triple1[i];
     i++;
     k3++;
   }
   
   else
   {
     result[k3]=triple2[j];
     j++;
     k3++;
   }
}
while(i<=triple1[0].value)
{
  result[k3]=triple1[i];
  i++;
  k3++;
}

while(j<=triple2[0].value)
{
  result[k3]=triple2[j];
  j++;
  k3++;
}

result[0].value=k3-1;

printf("Resultant matrix in 3 tuple form is:\n");
for(i=0;i<=result[0].value;i++)
  {
    printf("%d\t%d\t%d\n",result[i].row,result[i].col,result[i].value);
  }
}















   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
     
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
