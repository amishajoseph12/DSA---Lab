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
 int mat[10][10];
 struct Triple triple[100];
 int i,j,k=1;
 
 printf("Enter no. of rows and columns:");
 scanf("%d%d",&n,&m);
 
 printf("Enter matrix elements\n");
 for(i=0;i<n;i++)
 {
  printf("Enter %d elements of %d row:",m,i+1);
  for(j=0;j<m;j++)
  {
   scanf("%d",&mat[i][j]);
  }
 }
 
 triple[0].row=n;
 triple[0].col=m;
 triple[0].value=0;
 
 for(i=0;i<n;i++)
 {
  for(j=0;j<m;j++)
  {
   if(mat[i][j]!=0)
   {
    triple[k].row=i;
    triple[k].col=j;
    triple[k].value=mat[i][j];
    k++;
   }
  }
 }
 triple[0].value=k-1;
 
 printf("\n The three tuple representation:\n");
 for(i=0;i<k;i++)
 {
  printf("%d\t%d\t%d\n",triple[i].row,triple[i].col,triple[i].value);
 }
}
