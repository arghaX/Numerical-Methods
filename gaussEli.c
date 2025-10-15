// C Program to Implement Gauss Elimination Method
#include <stdio.h>

/*

| 00 01 02 : 03 |
| 10 11 12 : 13 |
| 20 21 22 : 23 |

*/

int n;
// Converts the Augmented matrix to Upper Triangular Matrix form
void convertToUpperTriangular(float a[][n + 1], int n) // 10 20 21 elements = 0
/*

| 00 01 02 : 03 | x = (03 - y+z)/00
| 0  11 12 : 13 | y = 13 - 12*(23/22)/11
| 0  0  22 : 23 | 22z = 23 => z = 23/22

*/

{
    int i, j, x, y, k;
    float ratio;
    for (i = 0; i < n; i++) // Rows
    {
        for (j = 0; j < n; j++)
        {
            if (j > i) // Corresponding element -->> 10 for 00, 20 for 10
            {
                ratio = a[j][i] / a[i][i]; // A[1][0] / A[0][0] , A[2][0]/A[1][0], A[2][1]/A[1][1]
                for (k = 0; k < n + 1; k++)
                    a[j][k] = a[j][k] - (ratio * a[i][k]);

                // print the Matrix after changed row (Intermediate forms)
                printf("Intermediate forms:\n");
                for (x = 0; x < n; x++)
                {
                    for (y = 0; y < n + 1; y++)
                        printf("%.2f ", a[x][y]);
                    printf("\n");
                }
                printf("\n");
            }
        }
    }
}

// X = value[n] = {x,y,z}

// Performs Back Substitution to find values of Unknowns
void ApplyBackSubstitution(float a[][n + 1], float value[], int n)
{
    int i, j;
    float sum;
    value[n - 1] = a[n - 1][n] / a[n - 1][n - 1]; // Z = A[2][3]/A[2][2]

    for (i = n - 2; i >= 0; i--) 
    {
        sum = 0;
        for (j = i + 1; j < n; j++) 
            sum = sum + a[i][j] * value[j];// Y = (A[1][3] - Z * A[1][2])/ A[1][1]
        value[i] = (a[i][n] - sum) / a[i][i]; // X = (A[0][3] - (Y * A[0][1]) -Z* A[0][2]) )/ A[0][0]
    }
}



// prints the Value of Unknowns
void print(float value[], int n)
{
    int i;
    printf("Values of unknowns are:\n");
    for (i = 0; i < n; i++)
        printf("Value[%d]=%f\n", i, value[i]);
}

// AX = B // X= value[n] = {x,y,z}

int main()
{
    int i, j, k, x, y;
    float sum, ratio;
    printf("Enter no of Unknowns\n");
    scanf("%d", &n);
    float a[n][n + 1], value[n];
    printf("Enter the Augmented Matrix\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n + 1; j++)
            scanf("%f", &a[i][j]);
    }

    convertToUpperTriangular(a, n);
    ApplyBackSubstitution(a, value, n);
    print(value, n);
    
    return 0;
}