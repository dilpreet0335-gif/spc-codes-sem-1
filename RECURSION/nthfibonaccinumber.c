#include<stdio.h>

int fibonacci(int n)
{
  if(n==1||n==2)
  {
    return n-1;
  }
  return fibonacci(n-1)+fibonacci(n-2);
}
int main()
{
  int n;
  printf("Enter nth term: ");
  scanf("%d", &n);
  printf("%d term of fibonacci series: %d", n,fibonacci(n));
  return 0;
}