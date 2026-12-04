#include<stdio.h>
#include<limits.h>
int main()
{
  int arr[10]={1,34,8,5,23,78,88,3,5,6};
  int max=INT_MIN;
  int smax=INT_MIN;
  
  for(int i=0;i<10;i++)
  {
    if(max<arr[i])
    {
      smax=max;
      max=arr[i];
    }
    else if(smax<arr[i])
    {
      smax=arr[i];
    }
  }
  printf("Second largest element: %d", smax);
  return 0;
}