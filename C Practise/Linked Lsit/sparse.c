/*WAP to represent a given sparse matrix in 3-tuple format using 2-D array.*/

#include<stdio.h>
void Sparse_to3tuple(int m ,int n, int a[m][n]){
    int nzero=0;
for(int i=0;i<m;i++)
   {
    for(int j=0;j<n;j++)
    {
    if(a[i][j]!=0)
     nzero++;

    }
   }
    int t[nzero+1][3];
    t[0][0] = m;
    t[0][1] = n;
    t[0][2] = nzero;
    int c=1;
   for(int i=0;i<m;i++)
   {
    for(int j=0;j<n;j++)
    {
     if(a[i][j]!=0)
      {
        t[c][0]=i;
        t[c][1]=j;
        t[c][2]=a[i][j];
        c++;
      }
    }
   }
   printf("Sparse matrix is :\n");
    for (int i = 0; i < nzero+1; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d ",t[i][j]);
        }
    printf("\n");
 }
}

    
void main()
{
   
   int m,n;
   printf("Enter size of the square matrix:");
   scanf("%d%d",&m,&n); 
   int a[m][n];      
   printf("Enter elements of the matrix:\n");
   for(int i=0;i<m;i++)
   {
    for(int j=0;j<n;j++)
    {
        scanf("%d",&a[i][j]);
    }
    printf("\n");
   }
   Sparse_to3tuple(m,n,a);

}
