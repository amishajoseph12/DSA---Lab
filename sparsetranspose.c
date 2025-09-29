#include <stdio.h>

struct Triple
{
   int row;
   int col;
   int value;
};

void main()
{
   int n,m,i,j,k=1,t=1;
   int mat[10][10];
   struct Triple triple[100];
   struct Triple transpose[100];
   
   printf("\nEnter no.of rows and columns:");
   scanf("%d%d",&n,&m);
   
   printf("\nEnter the matrix:\n");
 
   for(i=0;i<n;i++)
   {
      printf("Enter the %d elt of %d row:",m,i+1);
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
   
   transpose[0].row=m;
   transpose[0].col=n;
   transpose[0].value=triple[0].value;
   
   for(i=0;i<m;i++)
   {
     for(j=1;j<=triple[0].value;j++)
     {
        if(triple[j].col==i)
        {
            transpose[t].row=triple[j].col;
            transpose[t].col=triple[j].row;
            transpose[t].value=triple[j].value;
            t++;
        }
     }
   }
   
   printf("\nOriginal Matrix in Tuple form is:\n");
   for(i=0;i<k;i++)
   {
      printf("%d\t%d\t%d\n",triple[i].row,triple[i].col,triple[i].value);
   }
   
   printf("\nTranspose matrix in Tuple form is:\n");
   for(i=0;i<t;i++)
   {
      printf("%d\t%d\t%d\n",transpose[i].row,transpose[i].col,transpose[i].value);
   }
}  
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
