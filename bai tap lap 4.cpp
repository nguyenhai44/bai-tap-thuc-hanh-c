# include <stdio.h>

int main() {
   int n; 
   printf("nhap bang cuu chuong thu : ");
   scanf("%d", &n);
   printf("nhap bang cuu chuong thu : %d\n",n);
   for( int i=1;i<=10;i++){
   	  printf("\t%d x %d= %d\n",n,i,n*i);
   } 
return 0;   
} 
