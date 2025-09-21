#include<stdio.h>
int main()
{
  char c;
  printf("\n enter your color:");
  scanf("%c",&c);
  if(c=='r')
    printf("\n red: STOP!");
  else if(c=='y')
   printf("\n yellow: WAIT!");
  else 
    printf("\n green:GO!");
  return 0;
}
