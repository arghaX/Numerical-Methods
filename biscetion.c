// Bisection Method (Without Allowed Error Concept)
#include <stdio.h>
#include <math.h>

float findValueAt(float x) // given equation
{
    return x * x * x - 2 * x - 5;
}

float bisect(float x1, float x2) // bisection (xI+xJ)/2
{
    return (x1 + x2) / 2; //x1 is lower , x2 is upper
}

int main()
{
    int maxIteration, i = 1;
    float x1, x2, x, a, b;
    printf("Enter Maximum no of Iterations\n");
    scanf("%d", &maxIteration);

    //......Compute x1 and x2.............

    do // checking for postive-negative boundary pair usually 2, 3
    {
        printf("Enter the value of lower boundary and upper boundary (starting boundary): ");
        scanf("%f%f", &a, &b);
        if (findValueAt(a) * findValueAt(b) > 0)
        {
            printf("Roots are Invalid\n");
            continue;
        }
        else
        {
            printf("Roots Lie between %f and %f\n", a, b);
            break;
        }
    }while(1);

    x1= a; //lower bound
    x2= b; //upper bound

    //..........Find root............
    // x1 x2 ->finalised
    
    while (i <= maxIteration)
    {
        x = bisect(x1, x2); // find the mid point
        if (findValueAt(x) * findValueAt(x1) < 0) //if fx +ve upperbound update
            x2 = x; // x2 is shifted
        else if (findValueAt(x) * findValueAt(x2) < 0)//if fx -ve lowerbound update
            x1 = x; // x1 is shifted
        printf("Iterations=%d  Roots=%f\n", i, x);

        i++;
    }
    printf("Root=%f  Total Iterations=%d", x, --i);

    return 0;
}

