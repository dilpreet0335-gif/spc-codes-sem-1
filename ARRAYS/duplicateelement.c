#include<stdio.h>
int main()
{
  int arr[10]={1,8,3,4,5,6,7,8,2,10};
  int count=0;
  int duplicate;
  for(int i=0;i<10;i++)
  {
    for(int j=i+1;j<10;j++)
    {
      if(arr[i]==arr[j])
      {
        duplicate=arr[i];
      }
    }
  }
  printf("Duplicate element: %d", duplicate);
  return 0;

}