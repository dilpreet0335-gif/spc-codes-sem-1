#include<stdio.h>
int main()
{
  int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};

  int i,j,k;
  j=0;
  for(int i=0;i<3;i++)
  {
    if(j%2==0)
    {
      for(j=0;j<3;j++)
      {
        printf("%d ", arr[i][j]);
      }
    }
    
    else{
      for(i=2;i>=0;i--)
      {
        for(j=1;j<=1;j++)
        {
          printf("%d ", arr[i][j]);
        }
        
      }
    }
    
  }
}