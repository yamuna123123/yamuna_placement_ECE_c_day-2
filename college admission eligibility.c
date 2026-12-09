#include<stdio.h>
int main()
{
    int m,p,c,total;

    printf("Enter three marks: ");
    scanf("%d%d%d",&m,&p,&c);

    total=m+p+c;

    if(m>=60 && p>=50 && c>=50 && total>=180)
        printf("Eligible for Admission");
    else
        printf("Not Eligible");

    return 0;
}