#include <stdio.h>

float add(float x, float y) {
    return x + y;
}

float subtract(float x, float y) {
    return x - y;
}

float multiply(float x, float y) {
    return x * y;
}

float divide(float x, float y) {
    return x / y;
}

int modulus(int x, int y) {
    return x % y;
}

float EnterNumber() {
    float number;
    printf("Enter a number: ");
    scanf("%f", &number);
    return number;
}

int main() {

    printf("==============================================\n");
    printf("============= Calculator Program =============\n");
    printf("==============================================\n");

    float x1 = EnterNumber();
    float x2 = EnterNumber();

    printf("\nChoose operation:\n");
    printf("0 = Addition (+)\n");
    printf("1 = Subtraction (-)\n");
    printf("2 = Multiplication (*)\n");
    printf("3 = Division (/)\n");
    printf("4 = Modulus (%%)\n");
    printf("Enter choice (0-4): ");

    int op_input;
    if (scanf("%d", &op_input) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    
    switch (op_input)
    {
        case 0:
            printf("Result: %.2f\n", add(x1, x2));
            break;

        case 1:
            printf("Result: %.2f\n", subtract(x1, x2));
            break;

        case 2:
            printf("Result: %.2f\n", multiply(x1, x2));
            break;

        case 3:
            if (x2 == 0) {
                printf("Error: Cannot divide by zero!\n");
            } else {
                printf("Result: %.2f\n", divide(x1, x2));
            }
            break;

        case 4:
            if ((int)x2 == 0) {
                printf("Error: Cannot perform modulus by zero!\n");
            } else {
                printf("Result: %d\n", modulus((int)x1, (int)x2));
            }
            break;

        default:
            printf("Invalid operation choice!\n");
            break;
    }

    return 0;
}