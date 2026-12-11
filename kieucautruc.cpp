#include<stdio.h>
#include<string.h>

struct SINH_VIEN
{
    char mssv[10], hoten[30], noisinh[50];
    int namsinh, gioitinh;
    float diemso;
};
typedef struct SINH_VIEN sv
void nhap(sv *a);
void xuat(sv a);

int main()
{
    sv a;
    nhap(&a);
    xuat(a);

    
    a.namsinh = 2008;
    a.gioitinh = 1;
    a.diemso = 6.7;
    strcpy(a.mssv, "119526004");
    strcpy(a.hoten, "hai");
    strcpy(a.noisinh, "Vinh Long");

   
    if(a.gioitinh == 1)
    {
        printf("\tNam");
    }
    else
    {
        printf("\tNu");
    }

    return 0;
}


void nhap(sv *a)
{
    printf("\nnhap mssv :");
    fflush(stdin);
    scanf("%s", a->mssv);

    printf("\nnhap ho va ten :");
    fflush(stdin);
    gets(a->hoten);

    printf("\nnhap noi sinh :");
    fflush(stdin);
    gets(a->noisinh);

    printf("\nnhap nam sinh :");
    fflush(stdin);
    scanf("%d", &a->namsinh);

    printf("\nnhap gioi tinh :");
    fflush(stdin);
    scanf("%d", &a->gioitinh);

    printf("\nnhap diem so :");
    fflush(stdin);
    scanf("%f", &a->diemso);
}

void xuat(sv a)
{
    printf("mssv : %s", a.mssv);
    printf("\nho va ten : %s", a.hoten);
    printf("\nnoi sinh : %s", a.noisinh);
    printf("\nnam sinh : %d", a.namsinh);
    printf("\ngioi tinh : %d", a.gioitinh);
    printf("\ndiem so : %f", a.diemso);
}
