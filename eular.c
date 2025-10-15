#include <stdio.h>

// Define the function f(x, y) for the ODE dy/dx = f(x, y)
float f(float x, float y) {
    // Example: dy/dx = x + y
    return x + y; 
}

int main() {
    float x0, y0, h, xn;
    float x_current, y_current;

    // Get initial conditions and parameters from the user
    printf("Enter initial x (x0): ");
    scanf("%f", &x0);
    printf("Enter initial y (y0): ");
    scanf("%f", &y0);
    printf("Enter step size (h): ");
    scanf("%f", &h);
    printf("Enter the value of x at which to find y (xn): ");
    scanf("%f", &xn);

    x_current = x0;
    y_current = y0;

    printf("\n  x\t  y\n");
    printf("%0.4f\t%0.4f\n", x_current, y_current);

    // Apply Euler's method
    while (x_current < xn) {
        // Calculate the new y value using Euler's formula
        y_current = y_current + h * f(x_current, y_current); // y1 =  
        // Increment x by the step size
        x_current = x_current + h;

        // Print the intermediate values
        printf("%0.4f\t%0.4f\n", x_current, y_current);
    }

    printf("\nApproximate solution at x = %0.4f is y = %0.4f\n", xn, y_current);

    return 0;
}