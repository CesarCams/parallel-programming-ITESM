#include <stdio.h>

static void multiply(int rows, int inner, int cols,
                     const int a[rows][inner], const int b[inner][cols],
                     int out[rows][cols])
{
    // Each iteration writes a distinct output row.
    #pragma omp parallel for default(none) shared(a, b, out, rows, inner, cols)
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            int sum = 0;
            for (int k = 0; k < inner; ++k) {
                sum += a[i][k] * b[k][j];
            }
            out[i][j] = sum;
        }
    }
}

int main(void)
{
    const int a[2][3] = {{1, 2, 3}, {4, 5, 6}};
    const int b[3][2] = {{7, 8}, {9, 10}, {11, 12}};
    int out[2][2];

    multiply(2, 3, 2, a, b, out);
    for (int i = 0; i < 2; ++i) {
        printf("%d %d\n", out[i][0], out[i][1]);
    }
    return 0;
}
