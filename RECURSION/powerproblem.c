#include<stdio.h>
#include<math.h>
int power(int a,int b)
{
  if(b==0)
  return 1;
  return a*pow(a,b-1);
}
int main()
{
  int a,b;
  printf("Enter number and power to that u wants to calculate: ");
  scanf("%d %d", &a, &b);
  printf("%d", power(a,b));
  return 0;
}