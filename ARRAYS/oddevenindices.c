#include<stdio.h>
int main()
{
  int i,arr[10]={1,2,3,4,5,6,7,8,9,10};
  for(i=0;i<10;i++)
  {
    if(i%2!=0)
    {
      arr[i]=2*arr[i];
    }
    else{
      arr[i]=10+arr[i];
    }

    printf("%d ", arr[i]);
  }

  

  return 0;
  
}