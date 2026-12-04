#include<stdio.h>
int main()
{
  int sum=0,arr[]={1,2,3,4,5,6,7,8,9,10,11};
  int length=sizeof(arr)/sizeof(arr[0]);     // size of whole array is 40 and if we divide it with size of any element will give us length of array;
  // printf("%d", length);
  for(int i=0;i<length;i++)
  {
    sum=sum+arr[i];
  }
    printf("Sum of array elements: %d", sum);
  
    return 0;  

}