#include<stdio.h>
int main()
{
  int arr[4][3]={{1,2,3},{4,5,6},{7,8,9},{10,11,12}};

  int i,j,k;
  
  for(i=1;i<=i&&i<4;)
  {
    j=0;
    k=2;
    while(j<k)
    {
      int temp=arr[i][j];
      arr[i][j]=arr[i][k];
      arr[i][k]=temp;
      j++;k--;
      i+=2;
    }

  }

  for(int i=0;i<4;i++)
  {
    for(j=0;j<3;j++)
    {
      printf("%d ", arr[i][j]);
    }
    printf("\n");
    
  }
  return 0;
}