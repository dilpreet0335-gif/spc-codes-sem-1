#include<stdio.h>
#include<limits.h>
int main()
{
  int arr[2][2]; // each curly bracket will be treated as a row and each row act as a separate array;
  // arr[0][0]=1;
  // arr[0][1]=2;
  // arr[1][0]=3;
  // arr[1][1]=4;


  printf("Enter array elements: ");
  for(int i=0;i<2;i++)
  {
    for(int j=0;j<2;j++)
    {
      scanf("%d", &arr[i][j]);
    }
  }
  printf("\n\n");


  for(int i=0;i<2;i++)
  {
      int max=INT_MIN;

    for(int j=0;j<2;j++)
    {
       if(arr[i][j]>max)
       {
        max=arr[i][j];
       }

    }
    printf("Maximum element in %d row: %d", i,max);
    printf("\n");
  }


  return 0;

  // 1 2
  // 3 4

  
}