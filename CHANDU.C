#include<stdio.h>
int main()
{
    float amount ,discount,netamount;
    printf("enter the amount:");
    scanf("%f",&amount);
    if(amount<=1000)
    discount=amount*0.5;
    else if(amount<=2000)
    discount=amount*0.10;
    else if(amount<=3000)
    discount=amount*0.15;
    else if (amount<=4000)
    discount=amount*0.20;
    else
    discount=amount*0.25;
    netamount=amount-discount;
    printf("original amount: %.2f\n",amount);
    printf("discount: %.2f\n",discount);
    printf("net amount: %.2f\n",netamount);
    return 0;
}
