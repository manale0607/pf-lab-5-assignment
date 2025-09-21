#include<stdio.h>
int main()
{
  int n;
  printf("\n enter the number:");
  scanf("%d",&n);
  if(n%3==0&&n%5==0)
   printf("\n it is a multiple of 3 and 5");
  else
    printf("\n not a multiple");
  return 0;
}
