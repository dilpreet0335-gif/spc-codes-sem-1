#include<stdio.h>
int stair(int n)
{
  if(n==1 || n==2)     
  {
    return n;
  }
  return stair(n-1)+ stair(n-2);   // as u can only take either 1 step or 2 at once
}
int main()
{
  int n;
  printf("Enter the stair number: ");
  scanf("%d", &n);
  printf("Numbe of ways u can go at stair %d = %d", n,stair(n));
  return 0;
}