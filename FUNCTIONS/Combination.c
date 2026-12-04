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

int permutation(int n, int r)
{
  int a=factorial(n);
  int b=factorial(n-r);
  int c=factorial(r);
  return a/(c*b);
}
int main()
{
  int n,r;
  printf("Enter n: ");
  scanf("%d", &n);

  printf("Enter r: ");
  scanf("%d", &r);

  printf("Permutation: %d\n", permutation(n,r));
  return 0;
}

