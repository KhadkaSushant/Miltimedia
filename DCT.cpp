#include <stdio.h>
#include <math.h>
#define MAX_SIZE 10
#define PI 3.14159265358979323846
double alpha(int u, int n) {
    return (u == 0) ? sqrt(1.0 / n) : sqrt(2.0 / n);
}
int main() {
    int N;
    double input[MAX_SIZE][MAX_SIZE];
    double dct[MAX_SIZE][MAX_SIZE];
    printf("Enter size of NxN matrix (e.g., 8 for 8x8): ");
    scanf("%d", &N);
    if (N > MAX_SIZE || N <= 0) {
        printf("Size must be between 1 and %d.\n", MAX_SIZE);
        return 1;
    }
    printf("Enter matrix values (row by row):\n");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("Value at (%d,%d): ", i, j);
            scanf("%lf", &input[i][j]);
        }
    }
    for (int u = 0; u < N; u++) {
        for (int v = 0; v < N; v++) {
            double sum = 0.0;
            for (int x = 0; x < N; x++) {
                for (int y = 0; y < N; y++) {
                    sum += input[x][y] * 
                           cos((2 * x + 1) * u * PI / (2 * N)) *
                           cos((2 * y + 1) * v * PI / (2 * N));
                }
            }
            dct[u][v] = alpha(u, N) * alpha(v, N) * sum;
        }
    }
    printf("\nDCT Coefficients:\n");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%8.2f ", dct[i][j]);
        }
        printf("\n");
    }
    return 0;
}
/*2
1
2
3
4*/
