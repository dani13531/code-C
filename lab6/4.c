#include <stdio.h>
#define N 10

double det(double matrix[N][N], int n){
    double d = 0;
    double minor[N][N];
    int sign = 1;

    for (int j = 0; j < n; j++){
        getMinor(matrix, minor, 0, j, n);
        d += sign * matrix[0][j] * det(minor, n-1);
        sign = -sign;
    }

    return d;
}

int main() {

    int matrix[N][N];
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}