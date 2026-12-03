# include <stdio.h>

int main (){
	
	int n, tich=1;
	printf( "nhap n:");
	scanf("%d", &n);
	for(int i =1; i<n; i++){
		tich=n*i ;
	} 
	printf("%d",tich); 
return 0;	
} 
