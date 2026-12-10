#include <stdio.h>

int main()
{
    FILE *fp;
    float a[3][4] = {
        {1, 2, 5, 6},
        {7, 8, 9, 1},
        {0, 2, 3, 7}
    };

    int m = 3, n = 4;
    int i, j;
    fp = fopen("output.txt", "wt");

    if (fp == NULL)
    {
        printf("Mo file khong thanh cong!");
        return 1;
    }
    fprintf(fp, "%d %d\n", m, n);

    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            fprintf(fp, "%5.1f", a[i][j]);
        }
        fprintf(fp, "\n");
    }

    fclose(fp);
    fp = fopen("output.txt", "rt");

    if (fp == NULL)
    {
        printf("Mo file khong thanh cong!");
        return 1;
    }
    fscanf(fp, "%d%d", &m, &n);
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            fscanf(fp, "%f", &a[i][j]);
        }
    }

    fclose(fp);
    printf("\nMa tran %d x %d:\n", m, n);

    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("%5.1f", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
