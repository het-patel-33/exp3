
/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel

/*wap which prepare calculator using switch case.*/
#include<stdio.h>
int main()
{
    float num1,num2;
    char calc;
    printf("number: ");
    scanf("%f",&num1);
    
    printf("enter the operator(+,-,/,*): ");
    scanf(" %c",&calc);

    printf("number: ");
    scanf("%f",&num2);

    switch (calc)
    {
    case '+':
        printf("%f",num1+num2);
        break;
    
    case '-':
        printf("%f",num1-num2);
        break;
    case '*':
        printf("%f",num1*num2);
        break;

    case '/':
        printf("%f",num1/num2);
        break;
       
    }

    return 0;
}
