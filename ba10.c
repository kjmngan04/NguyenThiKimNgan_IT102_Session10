#include<stdio.h>

int main(){
	int giaSanPham [] = {100,50,200,150,120,80};
	int i,j;
	int size = sizeof(giaSanPham)/sizeof(int);
	printf("Mang chua sap xep la: ");
	for(i=0; i<size; i++){
		printf("%d\t", giaSanPham[i]);
	}
	for(i=0; i<size; i++){
		for(j=0; j<size-1-i; j++){
			if(giaSanPham[j+1]<giaSanPham[j]){
				int temp = giaSanPham[j];
				giaSanPham[j] = giaSanPham[j+1];
				giaSanPham[j+1] = temp;
			}
		}
	}
	printf("\nMang sau khi sap xep la: ");
	for(i=0; i<size; i++){
		printf("%d\t", giaSanPham[i]);
	}
}
