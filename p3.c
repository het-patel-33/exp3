
/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel
/*w.a.p that will display grade of student according to his/her marks using if else ladder
marks>80=A
marks between 35 to 40=B
marks between 61 to 80=C
marksbetween 51 to 60=D
marks between 41 to 50=E
*/
#include <stdio.h>

int main()
{
    int marks;

    printf("Enter the student marks: ");
    scanf("%d", &marks);

    if (marks > 80)
    {
        printf("Grade = A");
    }
    else if (marks >= 61 && marks <= 80)
    {
        printf("Grade = C");
    }
    else if (marks >= 51 && marks <= 60)
    {
        printf("Grade = D");
    }
    else if (marks >= 41 && marks <= 50)
    {
        printf("Grade = E");
    }
    else if (marks >= 35 && marks <= 40)
    {
        printf("Grade = F");
    }
    else
    {
        printf("FAIL");
    }

    return 0;
}
