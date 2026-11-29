// Multiply two matrices.

#include <stdio.h>

int main() {

    int m, n, p, q;

    printf("Enter rows of first matrix : ");
    scanf("%d ", &m);

    printf("Enter columns of first matrix : ");
    scanf("%d ", &n);

    int ar1[m][n];

    printf("Enter first matrix elements:\n");

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &ar1[i][j]);
        }
    }

    
    printf("Enter rows of second matrix: ");
    scanf("%d ", &p);

    printf("Enter columns of second matrix : ");
    scanf("%d ", &q);

    int ar2[p][q];

    printf("Enter second matrix elements:\n");

    for (int i = 0; i < p; i++) {
        for (int j = 0; j < q; j++) {
            scanf("%d", &ar2[i][j]);
        }
    }

    
    if (n != p) {
        printf("Matrix multiplication is not possible.");
        return 0;
    }

    
    int product[m][q];

    
    for (int i = 0; i < m; i++) {

        for (int j = 0; j < q; j++) {

            product[i][j] = 0;

            for (int k = 0; k < n; k++) {
                product[i][j] += ar1[i][k] * ar2[k][j];
            }
        }
    }

    printf("Product of two matrices:\n");

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < q; j++) {
            printf("%d ", product[i][j]);
        }
        printf("\n");
    }

    return 0;
}