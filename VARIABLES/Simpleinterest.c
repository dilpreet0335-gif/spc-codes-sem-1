#include<stdio.h>

int main()
{
  float p,r,t;
  printf("enter principle value, rate, and time: ");
  scanf("%f%f%f", &p, &r, &t);

  float si= (p*r*t)/100;

  printf("Simple interest= %.2f", si);

  return 0;
}