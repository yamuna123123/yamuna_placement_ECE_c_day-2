#include<stdio.h>
int main()
{
    int units;
    char type;
    float bill;

    printf("Enter units: ");
    scanf("%d",&units);

    printf("Enter type (D/C): ");
    scanf(" %c",&type);

    if(type=='D')
    {
        if(units<=100)
            bill=units*2;
        else
            bill=units*4;
    }
    else if(type=='C')
    {
        if(units<=100)
            bill=units*5;
        else
            bill=units*8;
    }
    else
    {
        printf("Invalid Type");
        return 0;
    }

    printf("Bill = %.2f",bill);

    return 0;
}