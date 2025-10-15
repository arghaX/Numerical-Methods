// C Program to Implement Newton Raphson Method
#include <stdio.h>
#include <math.h>
#define EPSILON 0.0001

//f(x)
float f(float x) // bound 2,3
{
    return x * x * x - 3 * x - 5;
}

//f'(x)
float differentiate(float x)
{
    return 3 * x * x - 3;
}

int main()
{
    int maxIteration, i;
    float x1, x2, x, x0, a, b;
    printf("Enter Maximum no of Iterations\n");
    scanf("%d", &maxIteration);

    //......Compute x1 and x2.............

    do
    {
        printf("Enter the value of x1 and x2(starting boundary)");
        scanf("%f%f", &a, &b);
        if (f(a) * f(b) > 0)
        {
            printf("Boundary Values are Invalid\n");
            continue;
        }
        else
        {
            printf("Roots Lie between %f and %f\n", a, b);
            break;
        }
    } while (1);

    // find x0
    if (fabs(f(a)) < fabs(f(b))) //fabs = floating number absolute value
        x0 = a;// 1
    else
        x1 = b;

    // Apply Successive approximation to find the root b/w x1 and x2
    //..........Find root............
    for (i = 1; i <= maxIteration; i++)
    {
        x = x0 - (f(x0) / differentiate(x0));
               //1.25654 - 1.00000 = 0.25656565
        if (fabs(x - x0) < EPSILON) // decimail correction upto 3
        {
            printf("Iterations=%d  Final Root=%f\n", i, x);// final value
            return 0;
        }
        printf("Iterations=%d  Roots=%f\n", i, x);// per Iteraton
        x0 = x;
    }
    printf("Root=%f  Total Iterations=%d", x, --i);
    return 0;
}