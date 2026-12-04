#include<stdio.h>
int main()
{
  int arr[2][2],brr[2][2],sum[2][2];

  int i,j;
  printf("Enter elements of matrix 1: \n");
  for(i=0;i<2;i++)
  {
    for(j=0;j<2;j++)
    {
      scanf("%d", &arr[i][j]);
    }
  }

  printf("Enter elements of matrix 2: \n");
  for(i=0;i<2;i++)
  {
    for(j=0;j<2;j++)
    {
      scanf("%d", &brr[i][j]);
    }
  }


  
  printf("Sum of matrices: \n");
  for(i=0;i<2;i++)
  {
    for(j=0;j<2;j++)
    {
      sum[i][j]=arr[i][j]+brr[i][j];
      printf("%d ", sum[i][j]);
    }
    printf("\n");
  }
  return 0;



}