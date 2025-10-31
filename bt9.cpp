#include <stdio.h>
int main(){
	int n,a,b;
	printf ("moi ban nhap so n:");
	scanf("%d" ,&n);
	if (n<=0){
		printf ("day khong phai la so nguyen duong"); 
	} 
	printf ("cac cap (a,b) thoa man dieu kien a^3+b^3=%d la:\n,n");
	 int found=0;
	 for(a=0;a*a*a<=n;a++) {
	 for (a=0;a*a*a<=n;b++){
	 	if (a*a*a+b*b==n){
	 		printf("(%d,%d)\n",a,b);
			 found=1; 
		 } 
	 } 
 }
  if (!found)
  printf("khong co cap nao thoa man.\n"); 
}


