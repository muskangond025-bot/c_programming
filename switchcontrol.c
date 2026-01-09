#include<stdio.h>
int main (){
    int age,marks;
    printf("Enter your age\n");
    scanf("%d",&age);
    printf("Enter your marks\n");
    scanf("%d",&marks);
    switch (age)
    {
    case 10:     
        printf("The age is 10\n");
        switch (marks)
        {
        case 45:
            printf("your marks are 45");        
            break;
       default:    
            printf ("your marks are not 45");      
           
        }
        break;
     case 13:
        printf("The age is 13\n");
        break;
     case 18:
        printf("The age is 18\n"); 
        break;     
    default:
        printf("your age is not 10,13 or 18");  
        
    }
    return 0;
}