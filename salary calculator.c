#include<stdio.h>
int main()
{
    int salary;
    printf("Enter salary: ");
    scanf("%d",&salary);

    if(salary<15000)
        printf("Low Income");
    else if(salary<=30000)
        printf("Middle Income");
    else if(salary<=60000)
        printf("Upper Middle Income");
    else
        printf("High Income");

    return 0;
}