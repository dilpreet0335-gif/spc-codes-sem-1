#include<stdio.h>
int main()
{
  int r,c;
  printf("Enter number of rows and columns: ");
  scanf("%d %d", &r,&c);

  int arr[r][c];
  printf("Enter rollno and marks side by side: \n");
  for(int i=0;i<r;i++)
  {
    for(int j=0;j<c;j++)
    {
      scanf("%d", &arr[i][j]);
    }
  }

  printf("Details of student: \n");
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