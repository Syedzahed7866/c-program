#include <stdio.h>

void main() {
    int num;
    printf("enter the number : \n ");
    scanf("%d",&num);
    int fact=1;
    for (int a=num;num>=1;a--)
    {
        fact=fact*a;
        printf("zahed");
    }
    printf("%d is the factorial of %d",fact,num);
}
