#include <stdio.h>
#include <math.h>  

int main() {
    char op;
    double num1, num2, result;
    int running = 1;

    printf("--- Pro C Calculator ---\n");
    printf("Operations: +, -, *, /, ^ (power), s (square root), q (quit)\n");

    while (running) {
        printf("\nEnter operator: ");
        scanf(" %c", &op); 

        if (op == 'q') {
            running = 0;
            printf("Exiting... Goodbye!\n");
            break;
        }

        if (op == 's') {
            printf("Enter number: ");
            scanf("%lf", &num1);
            if (num1 >= 0) {
                printf("sqrt(%.2lf) = %.2lf\n", num1, sqrt(num1));
            } else {
                printf("Error: Cannot take square root of a negative number.\n");
            }
            continue; // Skip the rest of the loop and start over
        }

        printf("Enter two numbers: ");
        scanf("%lf %lf", &num1, &num2);

        switch (op) {
            case '+': result = num1 + num2; break;
            case '-': result = num1 - num2; break;
            case '*': result = num1 * num2; break;
            case '^': result = pow(num1, num2); break;
            case '/': 
                if (num2 != 0) {
                    result = num1 / num2;
                } else {
                    printf("Error: Division by zero!\n");
                    continue; 
                }
                break;
            default:
                printf("Invalid operator!\n");
                continue;
        }
        printf("Result: %.4lf\n", result);
    }

    return 0;
}
