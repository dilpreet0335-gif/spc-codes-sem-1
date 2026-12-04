#include<stdio.h>
int main()
{
  int arr[10];
  printf("Enter array elements: ");
  for(int i=0;i<10;i++)
  {
    scanf("%d", &arr[i]);
  }

  int sumofeven=0,sumofodd=0;
  for(int i=0;i<10;i++)
  {
    if(i%2==0)
    {
      sumofeven+=arr[i];
    }
    else{
      sumofodd+=arr[i];
    }
  }

  printf("Difference: %d", sumofeven-sumofodd);
  return 0;




}