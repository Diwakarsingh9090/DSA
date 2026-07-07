#include <stdio.h>
int main()
{
   int m, n, i, j;
   printf("Enter the number of row and column of a matrices");
   scanf("%d%d", &m, &n);
   int a[m][n], b[m][n], c[m][n];
   printf("Enter the element of matrix A");
   for (i = 0; i < m; i++) // matrix A
      for (j = 0; j < n; j++)
      {
         scanf("%d", &a[i][j]);
      }
   printf("Enter the element of matrix B");
   for (i = 0; i < m; i++) // matrix B
      for (j = 0; j < n; j++)
      {
         scanf("%d", &b[i][j]);
      }
   for (i = 0; i < m; i++) // matrix c
      for (j = 0; j < n; j++)
      {
         c[i][j] = a[i][j] + b[i][j];
      }
   printf("Addition of two matrices\n");
   for (i = 0; i < m; i++) {// matrix B
      for (j = 0; j < n; j++)
      {
         printf("[%d]", c[i][j]);
      }
      printf("\n");
   }
   
   return 0;
}
