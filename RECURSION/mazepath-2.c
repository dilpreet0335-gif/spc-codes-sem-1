#include<stdio.h>
// in this we are at 3,3 and have to go 1,1
int maze(int n, int m)
{
  int rightways=0;
  int downways=0;
  if(n==1 && m==1)
  {
    return 1;
  }
  if(n==1) // only rightway calls or cannot go downways 
  {
     rightways+= maze(n,m-1);
  }
   if(m==1) //only downward calls
  {
    downways+=maze(n-1,m);
  }
  if(n>1 && m>1)
  {
        rightways+= maze(n,m-1);
        downways+=maze(n-1,m);
      }
  
  
  int totalways=rightways+downways;
  return totalways;

}

int main()
{
  int n,m;
  printf("Enter number of rows: ");
  scanf("%d", &n);

  printf("Enter number of colums: ");
  scanf("%d", &m);
  
  int noofways=maze(n,m);
  printf("No of ways: %d", noofways);
  return 0;
}