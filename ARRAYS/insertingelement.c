#include <stdio.h>
int main()
{
  int arr[100], n, element, pos;
  printf("Enter size of array: ");
  scanf("%d", &n);

  printf("Enter array elements: ");
  for (int i = 0; i < n; i++)
  {
    scanf("%d", &arr[i]);
  }

  printf("Enter element that u wants to add: ");
  scanf("%d", &element);

  printf("Enter at which position u wants to add: ");
  scanf("%d", &pos);

  for (int i = n; i >= pos; i--)
  {
    arr[i] = arr[i - 1];
  }

  arr[pos] = element; // if u give pos according normal convention means 1,2 3.... then take (pos-1)... and if u give pos acc to array index then take arr[pos] normally....
  n++;

  printf("New array: ");
  for (int i = 0; i < n; i++)
  {
    printf("%d ", arr[i]);
  }
  return 0;
}