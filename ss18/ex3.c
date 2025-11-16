#include <stdio.h>
	void tong(int *x,int*y,int *sum){
		*sum= *x+*y;
	}
int main(){
	
	int a=3;
	int b=6;
	int dapan=0;
	
	tong(&a,&b,&dapan);
	
	
	printf("tong so nguyen:%d",dapan);
}


