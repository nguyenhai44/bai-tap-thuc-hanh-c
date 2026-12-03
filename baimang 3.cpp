#include <stdio.h>
#include <math.h>

void dem(int *u, int n);
void uoc(int n);
int snt(int n);

int main(){
    int a[] = {-1, 2, 3, 4, 3, -5};
    int i, x, y;

    printf("nhap x y: ");
    scanf("%d %d",&x,&y);

    int e = 0;
    for(i = 0; i < 6; i++){
        if(y == a[i]) e++;
    }
    printf("So lan y xuat hien: %d\n", e);

    dem(a, 6);
    uoc(x);
    return 0;
}

int snt(int n){
    int i;
    if(n > 1){
        for(i = 2; i <= sqrt(n); i++){
            if(n % i == 0) return 0;
        }
        return 1;
    }
    return 0;
}

void dem(int *u, int n){
    int i;
    int a = 0, b = 0, c = 0;
    for(i = 0; i < n; i++){
        if(u[i] < 0) a++;
        if(snt(u[i])) b++;
        if(u[i] % 5 == 0) c++;
    }
    printf("So am: %d, so nguyen to: %d, chia het cho 5: %d\n", a, b, c);
}

void uoc(int n){
    int i, d = 0;
    if(n < 0) n = -n;          
    for(i = 1; i <= n; i++){   
        if(n % i == 0) d++;
    }
    printf("So uoc cua x: %d\n", d);
}