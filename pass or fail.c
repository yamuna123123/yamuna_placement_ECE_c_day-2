#include<stdio.h>
int main()
{
    int mark;
    printf("Enter marks: ");
    scanf("%d",&mark);

    if(mark>=40)
        printf("Pass");
    else
        printf("Fail");

    return 0;
}