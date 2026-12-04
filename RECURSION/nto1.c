#include<stdio.h>

int reversecount(int n)
{
  if(n==1)                //if(n==0)
                          // return;
  {
    printf("%d", n);
    return 0;
  }
  printf("%d\n", n);
  reversecount(n-1);

}

int main()
{
  int n;
  printf("Enter number: ");
  scanf("%d", &n);
  reversecount(n);
  return 0;
}