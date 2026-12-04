#include<stdio.h>
int main()
{
  int arr[10]={1,2,3,4,5,6,7,8,9,10};
  int count=0,x,i,j;
  printf("Enter numbeR: ");
  scanf("%d", &x);

  for(i=0;i<10;i++)
  {
    for(j=i+1;j<10;j++)
    {
      for(int k=j+1;k<10;k++)
      {
        if(arr[i]+arr[j]+arr[k]==x)
      {
        count++;
      }
      }
      
    }
  }
  printf("No of pairs whose sum is equal to %d= %d", x,count);
  return 0;
}