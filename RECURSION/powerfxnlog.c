#include<stdio.h>
#include<math.h>

int power(int a, int b)
{
  if(b==0)
  {
    return 1;
  }
  int x=pow(a,b/2);
  
  if(b%2==0)
  {
    return x*x;
  }
  else{
    return x*x*a;  // as a and b are integers so b/2 will give integer  value if the b is odd....
  } // return a*pow(a,b-1)  this will take more time whereas the written fxn will take less iterations and give us output more fast.
}
int main()
{
  int a,b;
  printf("enter two numbers: ");
  scanf("%d %d", &a,&b);
  printf("%d raised to power %d= %d\n", a,b,power(a,b));
  return 0;
}