#include<stdio.h>
int main()
{
    int age,price;
    char type;

    printf("Enter age: ");
    scanf("%d",&age);

    printf("Enter category (P/N): ");
    scanf(" %c",&type);

    if(age<5)
        price=0;
    else if(age<=12)
        price=50;
    else if(age<=59)
        price=100;
    else
        price=60;

    if(type=='P')
        price=price+50;

    printf("Ticket Price = %d",price);

    return 0;
}