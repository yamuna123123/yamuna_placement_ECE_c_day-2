#include<stdio.h>
int main()
{
    float amount,discount,pay;

    printf("Enter amount: ");
    scanf("%f",&amount);

    if(amount>=10000)
        discount=amount*20/100;
    else if(amount>=5000)
        discount=amount*15/100;
    else if(amount>=1000)
        discount=amount*10/100;
    else
        discount=0;

    pay=amount-discount;

    printf("Discount = %.2f\n",discount);
    printf("Payable Amount = %.2f",pay);

    return 0;
}