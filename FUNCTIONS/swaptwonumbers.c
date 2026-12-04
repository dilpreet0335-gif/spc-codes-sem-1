#include<stdio.h>

void swap(int a, int b)
{
  printf("Value of a before swapping: %d\n", a);
  printf("Value of b before swapping: %d\n\n", b);

  int temp=a;
  a=b;
  b=temp;

  printf("Value of a after swapping: %d\n", a);
  printf("Value of a after swapping: %d\n", b);
}

int main()
{
  int a,b;
  printf("Enter a: ");
  scanf("%d", &a);

  printf("enter b: ");
  scanf("%d", &b);

  swap(a,b);
  return 0;
}