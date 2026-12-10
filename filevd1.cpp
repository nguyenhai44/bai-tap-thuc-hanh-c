#include <stdio.h>
#include <stdlib.h>
int main()
{
    FILE *fp;
    int n,i;
    float *a;

    fp = fopen("output.txt", "rt");

    if(fp == NULL)
    {
        printf("\nMo file khong thanh cong!");
    }

    else
    {
        fscanf(fp,"%d",&n);
        a = (float*)malloc(n*sizeof(float));

        //Bat dau ghi du lieu
        for(i = 0; i < n; i++){
            fscanf(fp,"%f",a+i);
        }
    }
    printf("%d\n",n);
    for( i=0 ; i<n ; i++)
    {
        printf("%5.1f",*(a+i));
    }
    return 0;
}
