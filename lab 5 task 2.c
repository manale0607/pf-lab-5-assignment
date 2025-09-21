#include<stdio.h>
int main()
{
    int age; 
   printf("\n enter your age:");
   scanf("%d",&age);
   if(age>=5&&age<=10)
     printf("\n child");
   else if(age>=11&&age<=17)
     printf("\n teenager");
    else if(age>=18&&age<=40)
      printf("\n adult");
    else 
       printf("\n senior");
   return 0;
}
