#include<stdio.h>
void reverse(int arr[])
{
  for(int i=0,j=9;i<j;i++,j--)
  {
    int temp=arr[i];
    arr[i]=arr[j];
    arr[j]=temp;

  }
}
int main()
{
  int arr[10]={1,2,3,4,5,6,7,8,9,10};
  int brr[10];
  int flag=0;
  

  for(int i=0;i<10;i++)
  {
    brr[i]=arr[i];
    printf("%d ", brr[i]);
  }
  printf("\n");

  
  reverse(arr);
  for(int i=0;i<10;i++)
  {
    printf("%d ", arr[i]);
  }
  printf("\n");

  for(int i=0;i<10;i++)
  {
    if(arr[i]==brr[i])
    {
       flag=1;
    }
    else{
      flag=0;
    }
  }
  if(flag==1)
  {
    printf("Array is palindrome");
  }
  else{
    printf("Array is not palindrome");
  }

  return 0;
}