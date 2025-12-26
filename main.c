#include <stdio.h>
#include "div.h"

int main() {
    float x, y;

    printf("Enter two numbers for division (a / b): ");
    scanf("%f %f", &x, &y);

    if (y == 0) {
        printf("Error: Division by zero is not allowed!\n");
        return 1;
    }

    float result = divide(x, y);
    printf("Result = %.2f\n", result);

    return 0;
}