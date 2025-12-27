#include <stdio.h>

// Function to scan the matrix
void scanMatrix(int a[10][10], int r, int c)
{
    int i, j;

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            if(a[i][j] == 1)
            {
                printf("Danger zone at (%d, %d)\n", i, j);
            }
        }
    }
}

int main()
{
    int row, col;
    int arr[10][10];
    int i, j;

    // Input rows and columns
    printf("Enter number of rows: ");
    scanf("%d", &row);

    printf("Enter number of columns: ");
    scanf("%d", &col);

    // Input 2D array elements
    printf("Enter matrix elements (0 or 1):\n");
    for(i = 0; i < row; i++)
    {
        for(j = 0; j < col; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    // Call function
    scanMatrix(arr, row, col);

    return 0;
}
