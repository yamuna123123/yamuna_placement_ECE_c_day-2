#include<stdio.h>
int main()
{
    int year,salary;
    printf("Enter experience: ");
    scanf("%d",&year);

    printf("Enter salary: ");
    scanf("%d",&salary);

    if(year>5 && salary>25000)
    {
        printf("Eligible for Special Bonus");
    }

    return 0;
}