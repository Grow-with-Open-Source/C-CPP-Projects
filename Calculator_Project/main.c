#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define PI 3.14159

#define RADIANS 0
#define DEGREES 1

int mode = RADIANS;

void change_mode() {
    if (mode == RADIANS) {
        mode = DEGREES;
        printf("Calculations now are returning in Degrees\n");
    } else {
        mode = RADIANS;
        printf("Calculations now are returning in Radians\n");
    }
    return;
}

int main() {

    int num1, num2, operation;
    float float_num;

    while (1) {
        printf("Which operation do you want to do \n1 - +\n2 - -\n3 - *\n4 - /\n5 - %\n6 - log \n7 - cosine\n8 - sine\n9 - tangent\n10 - Change mode\n11 - Exit\n");

        // preventing invalid inputs for operations 
        if (scanf("%d", &operation) != 1 || operation < 1 || operation > 11) {
            printf("Invalid input.");
            continue;
        };

        if (operation == 11) {
            printf("Exiting the program.\n");
            break;
        }
        
        // this is to prevent logarithms to get int inputs only
        if (operation < 6) { 
            printf("Enter the first number: ");
            scanf("%d", &num1);
            printf("Enter the second number: ");
            scanf("%d", &num2);
        } else if (operation > 5 && operation < 10 ) {
            printf("Enter the number: ");
            scanf("%f", &float_num);
        }
        
        if (operation == 10) {
            change_mode();
            continue;
        }

        switch (operation) {

            case 1:
                printf("Result: %d\n", num1 + num2);
                break;

            case 2:
                printf("Result: %d\n", num1 - num2);
                break;

            case 3:
                printf("Result: %d\n", num1 * num2);
                break;

            case 4:
                if (num2 == 0) {
                    printf("Division by zero is not allowed.\n");
                } else {
                    printf("Result: %.2f\n", (float)num1 / (float)num2);
                }
                break;

            case 5:
                if (num2 == 0) {
                    printf("Division by zero is not allowed.\n");
                } else {
                    printf("Result: %.2f\n", fmod((float)num1, (float)num2));
                }
                break;

            case 6:
                printf("Result: %.2f\n", log((float)num1));
                break;
            case 7:
                if (mode == DEGREES) {
                    printf("Result: %.2f\n", cos(float_num * 180 / PI));
                } else {
                    printf("Result: %.2f\n", cos(float_num));
                }
                break;
            case 8:
                if (mode == DEGREES) {
                    printf("Result: %.2f\n", sin(float_num * 180 / PI));
                } else {
                    printf("Result: %.2f\n", sin(float_num));
                }
                break;

            case 9:
                if (mode == DEGREES) {
                    printf("Result: %.2f\n", tan(float_num * 180 / PI));
                } else {
                    printf("Result: %.2f\n", tan(float_num));
                }
                break;

            default:
                printf("Operation selected is invalid.\n");
                break;
        }
    }

    return 0;
}
