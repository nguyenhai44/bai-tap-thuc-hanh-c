# include <stdio.h>

int main() {
   int n; 
   printf("nhap so bang cuu chuong : ");
   scanf("%d", &n);
   for( int i=1;i<=n;i++){
   	  printf("\n bang cuu chuong %d\n",i );
   	  for(int j=1;j<=10;j++){
   	    printf("\t%d x %d=%d\n",i,j,i*j);   
      }
   } 
return 0;   
} 
