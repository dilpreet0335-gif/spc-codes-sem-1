#include<stdio.h>
int main()
{
  int arr[3][3]={{1,2,3},{4,5,6,},{7,8,9}};
  for(int i=0;i<3;i++)
  {
    for(int j=i;j<3;j++)
    {
      int temp=arr[i][j];
      arr[i][j]=arr[j][i];
      arr[j][i]=temp;
    }
  }

  
  int i,j;
  for(i=0;i<3;i++)
  {
    int j=0;;
    int k=2;
    while(j<k)
    {
      int temp=arr[i][j];
      arr[i][j]=arr[i][k];
      arr[i][k]=temp;
      j++;
      k--; 
    }
  
  }

  printf("Array after rotating by 90 degree: \n");
  for(int i=0;i<3;i++)
  {
    for(int j=0;j<3;j++)
    {
      printf("%d ", arr[i][j]);
    }
    printf("\n");
  }
  return 0;


}