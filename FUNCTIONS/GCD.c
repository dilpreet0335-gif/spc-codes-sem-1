#include<stdio.h>

int min(int a, int b)
{
  if(a<b)
  return a;
  else 
  return b;
}

int gcd(int a, int b)
{
  
  int hcf;
  for(int i=1;i<=min(a,b);i++)
  {
    if(a%i==0 && b%i==0)
    {
      hcf=i;
    }
  }
  return hcf;
}

int main()
{
  int n,m;
  printf("Enter n: ");
  scanf("%d", &n);

  printf("Enter m: ");
  scanf("%d", &m);

  int hcf= gcd(n,m);

  printf("GCD of %d and %d = %d\n", n,m,hcf);
  return 0;


  
}