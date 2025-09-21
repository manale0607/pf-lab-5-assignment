#include<stdio.h>
int main()
{
  int rate;
  printf("\n what is the rating:");
  scanf("%d",&rate);
  if(rate==5)
     printf("\n Excellent");
  else if(rate==4)
     printf("\n good");
  else if(rate==3)
    printf("\n average");
  else if(rate==2)
    printf("\n poor");
  else
    printf("\n bad");
  return 0;
 }
