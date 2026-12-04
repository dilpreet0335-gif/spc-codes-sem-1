#include<stdio.h>
int main()
{
  int arr[3][3]={{1,2,10},{8,10,2},{1,5,3}};
  

  int sum0=0,sum1=0,sum2=0;
  
    for(int j=0;j<3;j++)
    {
      sum0+=arr[0][j];
      sum1+=arr[1][j];
      sum2+=arr[2][j];
    }

  

  if(sum0>sum1)
  {
    if(sum0>sum2)
    {
      printf("%d", 0);
    }
    else{
      printf("%d", 2);
    }
  }
  else if(sum1>sum2)
  {
    printf("%d", 1);
  }
  else{
    printf("%d", 2);
  }

  

}