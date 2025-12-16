#include <stdio.h>
#include <math.h>

void realNumberOperations();
void complexNumberOperations();
void matrixOperations();
void seriesSummation();

int main() {
    int choice;

    do {
        printf("Multipurpose Computation System\n");
        printf("1. Operations on real numbers\n");
        printf("2. Operations on complex numbers\n");
        printf("3. Operations on matrices\n");
        printf("4. Operations on series summation\n");
        printf("5. Quit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                realNumberOperations();
                break;
            case 2:
                complexNumberOperations();
                break;
            case 3:
                matrixOperations();
                break;
            case 4:
                seriesSummation();
                break;
            case 5:
                printf("Exiting program.\n");
                break;
            default:
                printf("Invalid choice! Please enter a number between 1 and 5.\n");
        }
    } while (choice != 5);

    return 0;
}

void realNumberOperations() {
    int choice;
    float a, b, c, discriminant, root1, root2, result;

    do {
        printf("\nOperations on Real Numbers\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Solution of a Quadratic Equation\n");
        printf("6. Return to Front Page\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter two real numbers: ");
                scanf("%f %f", &a, &b);
                result = a + b;
                printf("Result: %.2f\n", result);
                break;
            case 2:
                printf("Enter two real numbers: ");
                scanf("%f %f", &a, &b);
                result = a - b;
                printf("Result: %.2f\n", result);
                break;
            case 3:
                printf("Enter two real numbers: ");
                scanf("%f %f", &a, &b);
                result = a * b;
                printf("Result: %.2f\n", result);
                break;
            case 4:
                printf("Enter two real numbers: ");
                scanf("%f %f", &a, &b);
                if (b != 0) {
                    result = a / b;
                    printf("Result: %.2f\n", result);
                } else {
                    printf("Error: Division by zero!\n");
                }
                break;
            case 5:
                printf("Enter the coefficients a, b, and c: ");
                scanf("%f %f %f", &a, &b, &c);
                discriminant = b * b - 4 * a * c;

                if (a == 0) {
                    printf("Error: Coefficient 'a' cannot be zero!\n");
                } else if (discriminant < 0) {
                    printf("This mode only works for real number roots.\n");
                } else {
                    root1 = (-b + sqrt(discriminant)) / (2 * a);
                    root2 = (-b - sqrt(discriminant)) / (2 * a);
                    printf("Root 1: %.2f\n", root1);
                    printf("Root 2: %.2f\n", root2);
                }
                break;
            case 6:
                return;
            default:
                printf("Invalid choice! Please enter a number between 1 and 6.\n");
        }
    } while (choice != 6);
}

void complexNumberOperations() {
    float real1, imaginary1, real2, imaginary2;
    float result_real, result_imaginary;
    int choice;

    do {
        printf("\nOperations on Complex Numbers\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Return to Front Page\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter real and imaginary parts of first complex number: ");
                scanf("%f %f", &real1, &imaginary1);
                printf("Enter real and imaginary parts of second complex number: ");
                scanf("%f %f", &real2, &imaginary2);
                result_real = real1 + real2;
                result_imaginary = imaginary1 + imaginary2;
                printf("Result: %.2f + %.2fi\n", result_real, result_imaginary);
                break;
            case 2:
                printf("Enter real and imaginary parts of first complex number: ");
                scanf("%f %f", &real1, &imaginary1);
                printf("Enter real and imaginary parts of second complex number: ");
                scanf("%f %f", &real2, &imaginary2);
                result_real = real1 - real2;
                result_imaginary = imaginary1 - imaginary2;
                printf("Result: %.2f + %.2fi\n", result_real, result_imaginary);
                break;
            case 3:
                printf("Enter real and imaginary parts of first complex number: ");
                scanf("%f %f", &real1, &imaginary1);
                printf("Enter real and imaginary parts of second complex number: ");
                scanf("%f %f", &real2, &imaginary2);
                result_real = (real1 * real2) - (imaginary1 * imaginary2);
                result_imaginary = (real1 * imaginary2) + (imaginary1 * real2);
                printf("Result: %.2f + %.2fi\n", result_real, result_imaginary);
                break;
            case 4:
                printf("Enter real and imaginary parts of first complex number: ");
                scanf("%f %f", &real1, &imaginary1);
                printf("Enter real and imaginary parts of second complex number: ");
                scanf("%f %f", &real2, &imaginary2);
                float denominator = (real2 * real2) + (imaginary2 * imaginary2);
                if (denominator != 0) {
                    result_real = ((real1 * real2) + (imaginary1 * imaginary2)) / denominator;
                    result_imaginary = ((imaginary1 * real2) - (real1 * imaginary2)) / denominator;
                    printf("Result: %.2f + %.2fi\n", result_real, result_imaginary);
                } else {
                    printf("Error: Division by zero!\n");
                }
                break;
            case 5:
                return;
            default:
                printf("Invalid choice! Please enter a number between 1 and 5.\n");
        }
    } while (choice != 5);
}

void matrixOperations() {
    // Implement matrix operations here.
}

void seriesSummation() {
    // Implement series summation operations here.
}
