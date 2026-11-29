#include <stdio.h>

int main(void)
{
    int choice;
    double a, b;

    do {
        printf("\n===== Arithmetic Operations Menu =====\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Modulus (integers only)\n");
        printf("6. Exit\n");
        printf("Enter your choice (1-6): ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");
            while (getchar() != '\n')   /* clear bad input */
                ;
            choice = 0;
            continue;
        }

        if (choice == 6) {
            printf("Exiting program. Goodbye!\n");
            break;
        }

        if (choice < 1 || choice > 5) {
            printf("Invalid choice. Try again.\n");
            continue;
        }

        if (choice == 5) {
            int x, y;
            printf("Enter two integers: ");
            if (scanf("%d %d", &x, &y) != 2) {
                printf("Invalid input.\n");
                while (getchar() != '\n')
                    ;
                continue;
            }
            if (y == 0)
                printf("Error: modulus by zero is undefined.\n");
            else
                printf("%d %% %d = %d\n", x, y, x % y);
            continue;
        }

        printf("Enter two numbers: ");
        if (scanf("%lf %lf", &a, &b) != 2) {
            printf("Invalid input.\n");
            while (getchar() != '\n')
                ;
            continue;
        }

        switch (choice) {
        case 1:
            printf("%.2f + %.2f = %.2f\n", a, b, a + b);
            break;
        case 2:
            printf("%.2f - %.2f = %.2f\n", a, b, a - b);
            break;
        case 3:
            printf("%.2f * %.2f = %.2f\n", a, b, a * b);
            break;
        case 4:
            if (b == 0)
                printf("Error: division by zero is undefined.\n");
            else
                printf("%.2f / %.2f = %.2f\n", a, b, a / b);
            break;
        }
    } while (choice != 6);

    return 0;
}