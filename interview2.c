#include <stdio.h>

void main() {
 int temperature,summer;    
    printf("enter the number of temperature :\n");
    scanf("%d",&temperature); 
    printf("enter 0 for not summer \n enter 1 for summer\n");
    scanf("%d",&summer); 
    if (summer)
    { 
        if (temperature>=60 && temperature<=100)
        {
            printf("successfull");
        }                   
    else 
    {
        printf("failed");
    }
    }
    else 
    { 
        if (temperature>=60 && temperature<=90)
        {
        printf("successfull");
        }                                                                
    else
    {
        printf("failed");
    } 
    }                                                            }
    
    
    
    
    
    

