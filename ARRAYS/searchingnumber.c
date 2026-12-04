#include<stdio.h>
int main()
{
  int arr[10]={1,2,3,4,5,6,7,8,9,10};
  int n,index;
  int flag=0;
  printf("Enter which number u have to check: ");
  scanf("%d", &n);

  for(int i=0;i<10;i++)
  {
    if(arr[i]==n)
    {
      flag=1;
      index=i;
      break;
    }
    
  }

  if(flag==1)
  {
    printf("Yes, number lie in given array at index %d", index);

  }
  else{
    printf("Number does not lie in a given array");
  }
  return 0;
}