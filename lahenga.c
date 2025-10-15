#include <stdio.h>

int main() {
    int n = 5;                               // i     0    1   2    3     4  
    double x[5] = {-3, -1, 0, 3, 5};         // x |  -3   -1   0    3     5 |
    double y[5] = {-30, -22, 12, 330, 3456}; // y | -30  -22  12  330  3456 |
    double xp;
    printf("Find interpolated value at x = ");
    if (scanf("%lf", &xp) != 1) {
        return 0;
    }

    double result = 0.0;// (-30) * (2.5- (-1))/-3 - (-1)
    for (int i = 0; i < n; i++) { //i =1 ,x=  -1, y = -22
        double term = y[i];
        for (int j = 0; j < n; j++) { // j = 2
            if (j == i) continue;
            term = term * ((xp - x[j]) / (x[i] - x[j])); 
        }
        result += term;
    }

    printf("Interpolated f(%.2f) = %.8f\n", xp, result);
    return 0;
}