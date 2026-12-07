#include <stdio.h>

int main(void)
{
    int matrix[3][3];

    /*3×3行列のデータを読み込む*/
    for (int row = 0; row < 3; row++)
    {
        for (int col = 0; col < 3; col++)
        {
        scanf("%d", &matrix[row][col]);
        }
    }

    /*行列を列優先で表示する*/
    for (int col = 0; col < 3; col++)
    {
        for (int row = 0; row < 3; row++)
        {
            printf("%d", matrix[row][col]);
            
            if (row < 2)
            {
                printf(" ");
            }
        }
        
        printf("\n");
    }
    return 0;
}
