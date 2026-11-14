#include <stdio.h>

#define MAX 100

double det_n(int n, float m[MAX][MAX]){
    if (n == 1) return m[0][0];
    if (n == 2) return m[0][0]*m[1][1] - m[0][1]*m[1][0];

    float minor[MAX][MAX];
    double d = 0;
    for (int col = 0; col < n; col++) {
        int si = 0;
        for (int i = 1; i < n; i++) {
            int sj = 0;
            for (int j = 0; j < n; j++) {
                if (j == col) continue;
                minor[si][sj++] = m[i][j];
            }
            si++;
        }
        float sign = (col % 2 == 0) ? 1.0f : -1.0f;
        d += sign * m[0][col] * det_n(n - 1, minor);
    }
    return d;
}

void mn(int n, float matrix[n][n], float right[n]){
    float m[MAX][MAX];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            m[i][j] = matrix[i][j];

    double det = det_n(n, m);
    if (det == 0){
        printf("Определитель равен нулю\n");
        return;
    }
    for (int k = 0; k < n; k++) {
        float mk[MAX][MAX];
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                mk[i][j] = (j == k) ? right[i] : m[i][j];
        printf("x%d = %.2f\n", k + 1, det_n(n, mk)/det);
    }
}

int main() {
    int N;
    printf("Введите размер матрицы:");
    scanf("%d", &N);
    printf("Введите числа матрицы: \n");
    float matrix[N][N];
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            scanf("%f", &matrix[i][j]);

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            printf("%.1f ", matrix[i][j]);
        printf("\n");
    }

    printf("Введите числа правой части:\n");
    float right[N];
    for (int i = 0; i < N; i++)
        scanf("%f", &right[i]);


    mn(N, matrix, right);

    return 0;
}