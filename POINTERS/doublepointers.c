#include<stdio.h>

int main()
{
  int a;
  a=5;
  int *x=&a;
  printf("%d\n", &a);
  printf("%d\n", x);

  *x=10;
  printf("%d\n", *x);

  int **y=&x;
  **y=20;

  printf("%d\n", **y);
  return 0;

}