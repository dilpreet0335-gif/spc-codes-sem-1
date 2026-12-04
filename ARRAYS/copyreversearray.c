#include<stdio.h>

int main()
{ 
  int n;
  scanf("%d", &n);

  int arr[n];
  int b[n];
  for(int i=0;i<n;i++)
  {
    scanf("%d", &arr[i]);
  }

  printf("Array b: \n");
  for(int i=0;i<n;i++)
  {
    b[i]=arr[n-i-1];
    printf("%d ", b[i]);
  }
  return 0;
}