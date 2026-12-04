#include<stdio.h>
int main()
{
  int r,c;

  printf("Entetr rows and column: ");
  scanf("%d %d", &r, &c);

  int arr[r][c];

  for(int i=0;i<r;i++)
  {
    for(int j=0;j<c;j++)
    {
      arr[i][j]=10;
      printf("%d ", arr[i][j]);
    }

  }
  return 0;
}