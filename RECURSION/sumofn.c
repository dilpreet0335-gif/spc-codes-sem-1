#include<stdio.h>

int sum(int n)
{
  if(n==1)
  {
    return 1;
  }
  else if(n==0)
  {
    return 0;
  }
  return n+sum(n-1);

}
int main()
{
  int n;
  printf("Enter n: ");
  scanf("%d", &n);
  printf("Sum of first %d number: %d", n,sum(n));
  return 0;
}