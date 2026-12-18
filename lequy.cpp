#include<stdio.h>
long int giaithua (int n) ;
long int fibonaci(int n) ;

int main () {
	int k=5;
	printf("%d!=%ld",k,giaithua(k));
	
	return 0 ;
}

long int giaithua(int n) {  //le quy tuyen tinh
	if (n==1||n==0) 
	return 1 ;
	else 
	return n*giaithua(n-1) ;
}

long int fibonaci(int n) {
	if (n==0 || n==1) 
	return 1 ;
	else {
		return (fibonaci(n-1) + fibonaci (n-2) ) ;
	}
}
