#include <stdio.h>

void main() {
 int you,date;    
    printf("enter the number of you :\n");
    scanf("%d",&you); 
    printf("enter the number of date :\n");
    scanf("%d",&date); 
        if (you>=8 && you<=10 || date>=8 && date<=10)
        {
            printf("yes2");
        }                   
    else if (you>=0 && you<=2 || date>=0 && date<=2)
    {
        printf("no0");
    }
    else 
    { 
    printf("maybe1");    
}
}
    
    
    