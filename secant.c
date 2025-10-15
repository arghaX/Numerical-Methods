// C Program to Implement Secant Method
#include <stdio.h>
#include <math.h>

#define EPSILON 0.0001     // to find answers till 4 correct decmal places
float findValueAt(float x) // bound 2, 3
{
  return x * x * x - 5 * x + 1;
  // return cos(x)+2*sin(x)+x*x; transcedental Equation
}

float findX(float x1, float x2)
{
  return (x1 * findValueAt(x2) - x2 * findValueAt(x1)) / (findValueAt(x2) - findValueAt(x1)); // formula
}

int main()
{
  int maxIteration, i = 1;
  float x1, x2, x, a, b;

  do // checking for postive-negative boundary pair usually 2, 3
  {
    printf("Enter the value of lower boundary and upper boundary (starting boundary)");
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
  } while (1);

  printf("Enter Maximum no of Iterations\n");
  scanf("%d", &maxIteration);
  //                                    x0 x1 = x2
  x1 = a; // lower bound                x1 x2 = x3
  x2 = b; // upper bound                x2 x3 = x4

  x = findX(x1, x2);//First Approx.   formula with x0 x1 or a,b
  do
  {
    x1 = x2; // shifting
    x2 = x;  // shifting
    printf("Iterations=%d  Root=%f\n", i, x);
    x = findX(x1, x2);// Second and other approxes.
    if (fabs(x - x2) < EPSILON)
    {
      printf("Final Root=%f  Total Iterations=%d", x, i + 1);
      return 0;
    }
    i++;
  } while (i <= maxIteration);
  printf("Final Root=%f", x);

  return 0;
}