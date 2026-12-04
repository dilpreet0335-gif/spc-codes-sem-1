#include<stdio.h>

int main()
{
  int a=5;
  int *ptr=&a;
  printf("Initially value of a: %d\n", a);
 
  *ptr=10;
  printf("Value changed to: %d\n", a);
  printf("Address of a: %d", ptr);
  return 0;
}