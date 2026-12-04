#include<stdio.h>

int main()
{
  float n;
  printf("enter number: ");
  scanf("%f", &n);

  printf("Half of %.1f= %.1f", n, (n/2));
  return 0;
}