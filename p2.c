/* w.a.p to check if a given number is zero or positive or negative using if .. else statement */

/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel
#include<stdio.h>
int main()
{
    int o;
    printf("enter the number: ");
    scanf("%d",&o);
    if (o>0)
    {
        printf("value is positive");
    }
    else if (o<0)
    {
        printf("value is negative");
    }
    else
    {
        printf("value is zero");
    }
    
    
    return 0;
}
