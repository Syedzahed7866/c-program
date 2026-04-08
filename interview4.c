#include <stdio.h>

void main() {
 int tea,candy;    
    printf("enter the number of tea :\n");
    scanf("%d",&tea); 
    printf("enter the number of candy:\n");
    scanf("%d",&candy); 
        if (tea>=2*candy|| candy>=2*tea)
        {
            printf("great2");
        }                   
    else if (tea>=5 && candy>=5)
    {
        printf("good1");
    }
    else 
    { 
    printf("0bad");    
}
}
    
    
    