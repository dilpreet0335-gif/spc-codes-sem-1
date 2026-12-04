#include<stdio.h>
#include<limits.h>
int main()
{
  int n,m;
  printf("Enter number of rows and columns: ");
  scanf("%d %d", &n,&m);

  int arr[n][m];
  printf("Enter elements of array: ");
  for(int i=0;i<n;i++)
  {
    for(int j=0;j<m;j++)
    {
      scanf("%d", &arr[i][j]);
    }
  }

  
  int max=INT_MIN;
  int smax,index1,index2;
  for(int i=0;i<n;i++)
  {
    for(int j=0;j<m;j++)
    {
      if(arr[i][j]>max)
      {
        // smax=max;
        max=arr[i][j];
        index1=i;
        index2=j;
        
        
      }
      // else if(smax>arr[i][j] && max!=arr[i][j])
      // {
        // smax=arr[i][j];
      // }
    }
  }

  printf("Largest element : %d and its index is: [%d,%d]", max,(index1,index2));

  
  
}