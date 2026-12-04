#include<stdio.h>
int main()
{
  int arr[10]={1,2,3,4,5,6,7,8,9,10};
  int i,j,x;
  printf("Enter x: ");
  scanf("%d", &x);

  for(i=0;i<10;i++)
  {
    for(j=1;j<10;j++)
    { 
      if(arr[i]+arr[j]==x)
      {
        printf("[%d,%d] ", arr[i],arr[j]);
      }
    }
  }

  return 0;
  
}