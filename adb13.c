#include <stdio.h>
int main() {
 int A[10][10], B[10][10], C[10][10];
 int rows, cols, i, j;
 printf("Enter number of rows and columns: ");
 scanf("%d %d", &rows, &cols);
 printf("Enter elements of matrix A:\n");
 for (i = 0; i < rows; i++) {
 for (j = 0; j < cols; j++) {
 scanf("%d", &A[i][j]);
 }
 }
 printf("Enter elements of matrix B:\n");
 for (i = 0; i < rows; i++) {
 for (j = 0; j < cols; j++) {
 scanf("%d", &B[i][j]);
}
 }
 for (i = 0; i < rows; i++) {
 for (j = 0; j < cols; j++) {
 C[i][j] = A[i][j] + B[i][j];
 }
 }
 printf("\nResultant Matrix (A + B):\n");
 for (i = 0; i < rows; i++) {
 for (j = 0; j < cols; j++) {
 printf("%d\t", C[i][j]);
 }
 printf("\n");
 }
 return 0;
}
Enter number of rows and columns: 2 2
Enter elements of matrix A:
1 2
3 4
Enter elements of matrix B:
5 6
7 8
Resultant Matrix (A + B):
6 8
10 12
