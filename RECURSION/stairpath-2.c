 #include<stdio.h>
int stair(int n)
{
  if(n==1 || n==2)     
  {
    return n;
  }
  else if(n==3)
  return 4;
  return stair(n-1)+ stair(n-2)+stair(n-3);   // as u can only take either 1 step,2 or 3at once
}
int main()
{
  int n;
  printf("Enter the stair number: ");
  scanf("%d", &n);
  printf("Numbe of ways u can go to stair %d = %d", n,stair(n));
  return 0;
}