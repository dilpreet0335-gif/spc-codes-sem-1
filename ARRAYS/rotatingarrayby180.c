#include<stdio.h>
int main()
{
  int r,c,r1,r2,c1,c2;
  printf("Enter rows and column: ");
  scanf("%d %d", &r,&c);

  int arr[r][c];

  printf("Enter array elements:\n");
  for(int i=0;i<r;i++)
  {
    for(int j=0;j<c;j++)
    {
      scanf("%d", &arr[i][j]);
    }
  }

  printf("Array elements are:\n");
  for(int i=0;i<r;i++)
  {
    for(int j=0;j<c;j++)
    {
      printf("%d ", arr[i][j]);
    }
    printf("\n");
  }
  int total=r*c;
  for(int i=0;i<total/2;i++)
  {
    r1=i/c;
    c1=i%c;
    r2=(total-1-i)/c;
    c2=(total-1-i)%c;

    int temp=arr[r1][c1];
    arr[r1][c1]=arr[r2][c2];
    arr[r2][c2]=temp;
  }

  printf("Array after rotation:\n");
  for(int i=0;i<r;i++)
  {
    for(int j=0;j<c;j++)
    {
      printf("%d ", arr[i][j]);
    }
    printf("\n");
  }
  return 0;


}
