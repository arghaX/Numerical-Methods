#include <stdio.h>
#include <math.h>

// Define the differential equation dy/dx = f(x, y)
float f(float x, float y) {
    return (x + y); // Example: dy/dx = x + y
}

int main() {
    float x0, y0, h, xn;
    float x, y, y_predicted, slope_avg;

    printf("Enter initial x (x0): ");
    scanf("%f", &x0);
    printf("Enter initial y (y0): ");
    scanf("%f", &y0);
    printf("Enter step size (h): ");
    scanf("%f", &h);
    printf("Enter final x (xn): ");
    scanf("%f", &xn);

    x = x0;
    y = y0;

    printf("\nx\ty\n");
    printf("%.4f\t%.4f\n", x, y);

    while (x < xn) {
        // Predictor step (using Euler's method)
        y_predicted = y + h * f(x, y);

        // Corrector step (using average of slopes)
        slope_avg = (f(x, y) + f(x + h, y_predicted)) / 2.0;
        y = y + h * slope_avg;

        x = x + h;

        printf("%.4f\t%.4f\n", x, y);
    }

    return 0;
}