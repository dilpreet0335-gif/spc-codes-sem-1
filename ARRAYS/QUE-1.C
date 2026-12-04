#include<stdio.h>
int main()
{
  int marks[10];
  printf("Enter marks of students: \n");
  for(int i=0;i<10;i++)
  {
    scanf("%d", &marks[i]);
  }

  printf("Roll number whose marks are less than 35: \n");
  for(int i=0;i<10;i++)
  {
    if(marks[i]<35)
    {
      printf("%d ", i);
    }
  }
  return 0;

}