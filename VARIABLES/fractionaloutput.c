#include<stdio.h>

int main()

{
  float n;
  printf("enter number: ");
  scanf("%f", &n);

  int num=n;
  printf("Fractional part: %f", n-num);

  return 0;


}