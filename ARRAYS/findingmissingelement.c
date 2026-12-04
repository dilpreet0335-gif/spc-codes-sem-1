#include<stdio.h>
int main()
{
  int arr[10]={1,2,3,4,5,6,7,8,10};
  int sum=0;
  for(int i=0;i<9;i++)
  {
    sum=sum+arr[i];
  }

  printf("Sum of array elements: %d\n", sum);
  int sum2=(10*(10+1))/2;

  printf("Missing element: %d", sum2-sum);
  return 0;
}