// #include<stdio.h>

// int counting(int n, int x)

// { 
//   if(n>x)
//   {
    
//     return 0;
//   }
  

//   printf("%d\n", n);
//   counting(n+1, x);
  

// }

// int main()
// {
//   int x;
//   printf("ENTER LAST NUMBER: ");
//   scanf("%d", &x);
//   counting(1,x);
//   return 0;
// }


// after recursive call

#include<stdio.h>

int reversecounting(int n)
{
  if(n==0) return 0;
  // printf("%d\n", n);
  reversecounting(n-1);
  printf("%d\n", n);
}
int main()
{
  int n;
  printf("Enter number: ");
  scanf("%d", &n);
  reversecounting(n);
  return 0;
}