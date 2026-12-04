#include<stdio.h>
void reverse(int arr[], int si, int ei)
{
  for(int i=si,j=ei;i<j;i++,j--)
  {
     int temp=arr[i];
     arr[i]=arr[j];
     arr[j]=temp;
  }
}
int main()
{
  int arr[10]={1,2,3,4,5,6,7,8,9,10};
  
  int n=3,k=3;
  if(k>n)
  {
    k=k%n;
  }

  
  reverse(arr,0,9);
  reverse(arr,0,k-1);
  reverse(arr,k,9);

  for(int i=0;i<10;i++)
  {
    printf("%d ", arr[i]);
  }
  return 0;


}