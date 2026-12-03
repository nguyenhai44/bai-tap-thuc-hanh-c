#include <stdio.h>


int main(){
	
	int n, tong=0;
	printf("nhap n: ");
	scanf("%d", &n); 
	for (int i=1; i<=n; i++){
		if (i%2!=0){
			tong= tong+i; 
	    }   
    }
    printf("%d\t",tong); 
return 0;  
} 
