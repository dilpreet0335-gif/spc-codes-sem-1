#include<stdio.h>
int main()
{
   

   int arr[3][3]={{0,1,1},{0,0,1},{1,1,1}};
   int count=0;
   int maxcount=0;
   int idx;

   for(int i=0;i<3;i++)
   {  count=0;
    for(int j=0;j<3;j++)
    {
      if(arr[i][j]==1)
      {
        count++;
      }
      
    }
    if(count>maxcount)
      {
        maxcount=count;
        idx=i;
      }
    
   }
   printf("Maximum number of 1 is %d in row %d",maxcount,idx);
   
}