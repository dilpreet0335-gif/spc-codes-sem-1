#include<stdio.h>
int main()
{
  int m,n;
  printf("Enter rows and column of matrix a: ");
  scanf("%d %d", &m,&n);
  int p,q;
  
  printf("Enter rows and column of matrix b: ");
  scanf("%d %d", &p,&q);

  int a[m][n];
  int b[p][q];

  if(n!=p)
  {
    printf("Matrix multiplication is not possible");
    return 0;
  }
  printf("Enterv elements of matrix a: \n");

  for(int i=0;i<m;i++)
  {
    for(int j=0;j<n;j++)
    {
       scanf("%d", &a[i][j]);
    }
    
  }
  printf("Enterv elements of matrix a: \n");
  for(int i=0;i<p;i++)
  {
    for(int j=0;j<q;j++)
    {
       scanf("%d", &b[i][j]);
    }
    
  }



  int res[m][q];
  for(int i=0;i<m;i++)
  {
    for(int j=0;j<q;j++)
    {
      res[i][j]=0;
      for(int k=0;k<n;k++)
      {
        res[i][j]+=a[i][k]*b[k][j];
      }
    }
  }

  printf("Matrix after multiplication: \n");
  for(int i=0;i<m;i++)
  {
    for(int j=0;j<q;j++)
    {
       printf("%d ", res[i][j]);
    }
    printf("\n");
  }
   return 0;
}