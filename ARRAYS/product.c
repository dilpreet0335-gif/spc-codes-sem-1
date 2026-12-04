#include<stdio.h>
int main()
{
  int product=1,arr[5]={1,2,3,4,5};
  for(int i=0;i<5;i++)
  {
    product=product*arr[i];
  }
    printf("product of array elements: %d", product);


  
}