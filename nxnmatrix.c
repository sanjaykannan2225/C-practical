#include <stdio.h>

void addMatrix(int *a, int *b, int *res, int n) {
    for (int i = 0; i < n * n; i++) {
        *(res + i) = *(a + i) + *(b + i);
    }
}

int main() {
    int n;

    printf("Enter the size of the matrix (N x N): ");
    scanf("%d", &n);

    int a[n][n], b[n][n], res[n][n];

    printf("Enter elements of first matrix (%d x %d):\n", n, n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    printf("Enter elements of second matrix (%d x %d):\n", n, n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &b[i][j]);

    addMatrix((int *)a, (int *)b, (int *)res, n);

    printf("\nResultant Matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d\t", res[i][j]);
        }
        printf("\n");
    }

    return 0;
}
