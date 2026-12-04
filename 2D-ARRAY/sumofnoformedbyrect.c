#include<stdio.h>
int main()
{
  int r,c,r1,r2,c1,c2;
  printf("Enter row and column of matrix: ");
  scanf("%d %d", &r,&c);

  printf("Enter indexes from where u wants to calculate the sum: ");
  scanf("%d %d %d %d", &r1,&r2,&c1,&c2);

  int arr[r][c];
  printf("Enter array elements: ");
  for(int i=0;i<r;i++)
  {
    for(int j=0;j<c;j++)
    {
      scanf("%d", &arr[i][j]);
    }
  }
  int sum=0;
  for(int i=r1;i<=r2;i++)  
  {
    for(int j=c1;j<=c2;j++)
    {
      sum=sum+arr[i][j];
    }
  }

    printf("Sum of matrix formed by rectangle: %d", sum);

}