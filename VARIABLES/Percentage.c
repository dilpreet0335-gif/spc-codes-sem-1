#include<stdio.h>
int main()
{
  float a,b,c,d,e;
  printf("enter marks of 5 subjects: ");
  scanf("%f%f%f%f%f", &a,&b,&c,&d,&e);

  float per=((a+b+c+d+e)/5);

  printf("Percentage= %.2f", per);

  return 0;
}