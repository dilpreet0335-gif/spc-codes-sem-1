#include<stdio.h>
#include<stdbool.h>
int main()
{
  int arr[7]={1,3,6,2,1,2,3};
  
  int i,j;
  
  for( i=0;i<7;i++)
  {
    bool flag=false;
    for( j=i+1;j<7;j++)
    {
    
      if( arr[i]==arr[j])
      {
        flag=true;
      }
    }
    if(flag==false)
   {
     printf("Unique number: %d", arr[i]);
     break;

   }
  }
   
  return 0;

}