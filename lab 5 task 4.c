#include<stdio.h>
int main()
{ 
    int maxlimit=500, amount;
    printf("\n enter withdrawl amount:");
    scanf("%d",&amount);
    if(amount<=maxlimit&&amount%20==0)
       printf("withdrawl approved");
    else 
       printf("withdrawl denied");
    return 0;
}
