#include<stdio.h>
int main()
{
  int arr[2][2],t[2][2];
  printf("Enter array elements: \n");
  for(int i=0;i<2;i++)
  {
    for(int j=0;j<2;j++)
    {
      scanf("%d", &arr[i][j]);
    }
  }
  for(int i=0;i<2;i++)
  {
    for(int j=0;j<2;j++)
    {
      t[i][j]=arr[j][i];
    }
  }
  printf("Transpose of matrix: \n");
  for(int i=0;i<2;i++)
  {
    for(int j=0;j<2;j++)
    {
      printf("%d ", t[i][j]);
    }
    printf("\n");
  }
  return 0;
}