#include <stdio.h>
#include <stdbool.h>
#include <math.h>

bool isTriangle(int angle1, int angle2, int angle3); // returns if angles add up to 180
void triangleType(int angle1, int angle2, int angle3); // finishes code, checks type of triangle


// - - - - - - - - - - - - - - -

int main(void)
{
    printf("- - - - - - - - - -\n");
    printf("Welcome To The Triangle Tester!\n");
    printf("Made By Hutsen, I Did NOT Use Previous Code!");

    // - - - - - - - - - -

    int angle1 = 0, angle2 = 0, angle3 = 0; // declared variables

    logic:

        printf("\n\n\nInsert The Angles Of Your Triangle.");

        printf("\n\n    Angle 1 :");scanf("%d", &angle1); fflush(stdin); // gets all the angles
        printf("    Angle 2 :");scanf("%d", &angle2); fflush(stdin);
        printf("    Angle 3 :");scanf("%d", &angle3); fflush(stdin);

        angle1 = abs(angle1); // just incase someone inserts a negative number... O_o       (converts to positive)
        angle2 = abs(angle2);
        angle3 = abs(angle3);

        if (isTriangle(angle1, angle2, angle3)) { // it is a triangle

            triangleType(angle1, angle2, angle3);
        }
        else {

            printf("\n Brochacho, That Is Not A Triangle. Son Im Crine T-T");
            printf("\n\n- - - - - - - - - -\n");
            goto logic;
        }

}

// - - - - - - - - - -

bool isTriangle(int angle1, int angle2, int angle3)
{

    return angle1 + angle2 + angle3 == 180; // if the angles add up to 180: return true, else return false
}

void triangleType(int angle1, int angle2, int angle3)
{
    bool isRight = angle1 == 90 || angle2  == 90 || angle3 == 90;
    int triangle = 0; // 1 = Equilateral, 2 = Isosceles, 3 = Scalene

    if (angle1 == angle2 && angle2 == angle3 & angle3 == angle1) { // all sides equal
        triangle = 1;
    }
    else if (angle1 != angle2 && angle2 != angle3 && angle3 != angle1){ // all sides different
        triangle = 3;
    }
    else {
        triangle = 2;
    }

    printf("\n");


    if (isRight) {
        printf("Your Triangle Is A Right Angled ");
    }
    else {
        if (triangle == 3) { // just for propper grammar, changing "a" to "an"
            printf("Your Triangle Is A ");
        }
        else {
            printf("Your Triangle Is An ");
        }
    }

    switch (triangle) {
        case 1:
            printf("Equilateral "); break;
        case 2:
            printf("Isosceles "); break;
        default:
            printf("Scalene "); break;
    }

    printf("Triangle"); // allows for "building" the desired output text
}