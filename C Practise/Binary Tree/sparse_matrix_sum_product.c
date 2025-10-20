// Find the sum of two sparse matrix
#include<stdio.h>
#include<stdlib.h>
int main()
{
  int row,col,a[10][10],b[10][10],c[10][10],d[10][10],count=0;
  printf("Enter row\n");
  scanf("%d",&row);
  printf("Enter column\n");
  scanf("%d",&col);
  printf("Enter elements of matrix A \n");
  for(int i=0;i<row;i++)
  {
    for(int j=0;j<col;j++)
    {
       scanf("%d",&a[i][j]);
    }
  }
  printf("Elements in matrix A are: \n");
  for(int i=0;i<row;i++)
  {
    for(int j=0;j<col;j++)
    {
       printf("%d \t",a[i][j]);
    }
    printf("\n");
  }
  printf("Enter elements of matrix B \n");
  for(int i=0;i<row;i++)
  {
    for(int j=0;j<col;j++)
    {
       scanf("%d",&b[i][j]);
    }
  }
  printf("Elements in matrix B are: \n");
  for(int i=0;i<row;i++)
  {
    for(int j=0;j<col;j++)
    {
       printf("%d \t",b[i][j]);
    }
    printf("\n");
  }
  printf("Sparse matrix of A \n");
  printf("\nRow\t Column\t Value\t \n");
     for(int i=0;i<row;i++)
     {
       for(int j=0;j<col;j++)
       {
         if(a[i][j]>0 || a[i][j]<0)
         { 
           printf("%d\t %d\t %d\n",i+1,j+1,a[i][j]);
          }
        }
     }
  printf("Sparse matrix of B \n");
  printf("\nRow\t Column\t Value\t \n");
     for(int i=0;i<row;i++)
     {
       for(int j=0;j<col;j++)
       {
         if(b[i][j]>0 || b[i][j]<0)
         { 
           printf("%d\t %d\t %d\n",i+1,j+1,b[i][j]);
          }
        }
     }
  printf("Addition of both Sparse matrix is: \n");
  for(int i=0;i<row;i++)
     {
       for(int j=0;j<col;j++)
       {
         c[i][j]=a[i][j]+b[i][j];
        }
     }
 printf("Elements in matrix C after sum are: \n");
  for(int i=0;i<row;i++)
  {
    for(int j=0;j<col;j++)
    {
       printf("%d \t",c[i][j]);
    }
    printf("\n");
  }
  printf("Sparse matrix of C \n");
  printf("\nRow\t Column\t Value\t \n");
     for(int i=0;i<row;i++)
     {
       for(int j=0;j<col;j++)
       {
         if(c[i][j]>0 || c[i][j]<0)
         { 
           printf("%d\t %d\t %d\n",i+1,j+1,c[i][j]);
          }
        }
     }
  printf("MUltiplication of both Sparse matrix is: \n");
  for(int i=0;i<row;i++)
     {
       for(int j=0;j<col;j++)
       {
         d[i][j]=a[i][j]*b[i][j];
        }
     }
     printf("Sparse matrix of D \n");
  printf("\nRow\t Column\t Value\t \n");
     for(int i=0;i<row;i++)
    {
       for(int j=0;j<col;j++)
       {
         if(d[i][j]>0 || d[i][j]<0)
         { 
           printf("%d\t %d\t %d\n",i+1,j+1,d[i][j]);
          }
        }
    }
 return 0;
}