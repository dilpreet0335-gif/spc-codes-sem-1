#include<stdio.h>

int factorial(int x)
{
  int f=1;
  for(int i=1;i<=x;i++)
  {
    f=f*i;
  }
  return f;
}

int combination(int n, int r)
{
  int a=factorial(n);
  int b=factorial(n-r);
  int c=factorial(r);
  return a/(c*b);
}

int main()
{
  int n;
  printf("Enter n: ");
  scanf("%d", &n);

  for(int i=0;i<=n;i++)
  {
    for(int k=1;k<=n-(i);k++)
    {
      printf(" ");
    }
    for(int j=0;j<=i;j++)
    {
      printf("%d ", combination(i,j));
    }
    printf("\n");
  }
  
  return 0;
}