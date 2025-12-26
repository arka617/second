#include <stdio.h>
#include "div.h"

int main() {

    printf("Running division tests...\n");

    
    float r1 = divide(10, 2);
    if (r1 == 5)
        printf("Test 1 Passed\n");
    else
        printf("Test 1 Failed: Expected 5, got %.2f\n", r1);

    
    float r2 = divide(7, 2);
    if (r2 == 3.5)
        printf("Test 2 Passed\n");
    else
        printf("Test 2 Failed: Expected 3.5, got %.2f\n", r2);

    
    float r3 = divide(-10, 2);
    if (r3 == -5)
        printf("Test 3 Passed\n");
    else
        printf("Test 3 Failed: Expected -5, got %.2f\n", r3);

    
    float r4 = divide(5, 0);
    printf("Test 4 Note: divide(5,0) returned %.2f (Your logic may vary)\n", r4);

    return 0;
}

