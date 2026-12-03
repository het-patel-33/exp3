/* w.a.p to determinate whether input number is ODD or EVEN . Display appropriate*/

#include<stdio.h>
int main()
{
    int c;
    printf("enter the number: ");
    scanf("%d",&c);
    if (c%2==0)
    {
        printf("number is even");
    }
    else
    {
        printf("number is odd");
    }

    return 0;

}