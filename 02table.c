#include<stdio.h>
int main()
{
    int num;
    printf("Enter the value of number whose multiplication table is to be printed\n");
    scanf("%d",&num);
    printf("the multiplication table of %d is\n",num);
    for(int i=1;i<=10;i++)
    {
    printf("%dx%d=%d\n",num,i,i*num);
    }
    return 0;

}