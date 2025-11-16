#include <stdio.h>
void dieukien(int *arr,int n,int vitri,int giatri){
	if(vitri<0 || vitri >=n){
		printf("sai roi");
		return;
	}
	arr[vitri]=giatri;
}
void inmang(int *arr,int n){
	int i;
	for(i=0;i<n;i++){
		printf("%d",arr[i]);
	}
}

int main(){
	int a[]={1,2,3,4,5};
	int size=sizeof(a)/sizeof(a[0]);
	
	dieukien(a,size,2,69);
	printf("sau khi sua:");
	inmang(a,size);
	
	return 0;

}
