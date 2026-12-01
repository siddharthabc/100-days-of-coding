
#include <stdio.h>

int main(void) {
    int rows1, cols1, rows2, cols2;

    printf("Enter the number of rows and columns for the first matrix: ");
    scanf("%d %d", &rows1, &cols1);
    int matrix1[rows1][cols1];

    printf("Enter the elements of the first matrix:\n");
    for (int i = 0; i < rows1; ++i) {
        for (int j = 0; j < cols1; ++j) {
            scanf("%d", &matrix1[i][j]);
        }
    }

    printf("Enter the number of rows and columns for the second matrix: ");
    scanf("%d %d", &rows2, &cols2);
    int matrix2[rows2][cols2];

    printf("Enter the elements of the second matrix:\n");
    for (int i = 0; i < rows2; ++i) {
        for (int j = 0; j < cols2; ++j) {
            scanf("%d", &matrix2[i][j]);
        }
    }

    
    if (cols1 != rows2) {
        printf("Error: The number of columns in the first matrix must be equal to the number of rows in the second matrix.\n");
        return 1;
    }

    
    int product[rows1][cols2];
    for (int i = 0; i < rows1; ++i) {
        for (int j = 0; j < cols2; ++j) {
            product[i][j] = 0;
            for (int k = 0; k < cols1; ++k) {
                product[i][j] += matrix1[i][k] * matrix2[k][j];
            }
        }
    }

    
    printf("The product of the two matrices is:\n");
    for (int i = 0; i < rows1; ++i) {
        for (int j = 0; j < cols2; ++j) {
            printf("%d ", product[i][j]);
        }
        printf("\n");
    }

    return 0;
}