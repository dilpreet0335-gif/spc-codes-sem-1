#include<stdio.h>
int main()
{
  int count=0,x,arr[10];
  printf("Enter with which number u have to check: ");
  scanf("%d", &x);

  printf("Enter elements of array: ");
  for(int i=0;i<10;i++)
  {
    scanf("%d", &arr[i]);
  }

  for(int i=0;i<10;i++)
  {
    if(arr[i]>x)
    {
      count++;
    }
  }

  printf("Number of elements greater than %d : %d", x,count);
  return 0;


}