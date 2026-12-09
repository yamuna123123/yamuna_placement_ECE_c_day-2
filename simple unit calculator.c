#include<stdio.h>
int main()
{
    int ch;
    float n;

    printf("1.Kilometres to Metres\n");
    printf("2.Metres to Centimetres\n");
    printf("3.Kilograms to Grams\n");
    printf("4.Rupees to Paise\n");

    printf("Enter choice: ");
    scanf("%d",&ch);

    printf("Enter value: ");
    scanf("%f",&n);

    switch(ch)
    {
        case 1:
            printf("Metres = %.2f",n*1000);
            break;

        case 2:
            printf("Centimetres = %.2f",n*100);
            break;

        case 3:
            printf("Grams = %.2f",n*1000);
            break;

        case 4:
            printf("Paise = %.2f",n*100);
            break;

        default:
            printf("Invalid Choice");
    }

    return 0;
}