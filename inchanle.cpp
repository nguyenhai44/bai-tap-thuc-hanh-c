#include<stdio.h>
void inchan(int n) ;
void inle(int n) ;
int main () {
	int n ;
	scanf("%d",&n) ;
	inchan(n);
	inle(n);
	return 0 ; 
	}
	void inchan (int n) {
		if (n% 2 == 0 ) {
		printf ("chan") ; }
else { 
printf ("le") ;
 }

	}
	void inle (int n)  
	{
		if (n% 2!=0) {
			printf("le") ;}
		else {
				printf("chan ") ;
			}
 		}
	


