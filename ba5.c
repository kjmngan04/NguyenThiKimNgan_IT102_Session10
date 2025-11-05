#include <stdio.h>

int main(){
	
	//khai báo và nh?p d? li?u cho m?ng 
	int n;
	
	printf("nh?p s? lu?ng ph?n t? : ");
	scanf("%d", &n);
	
	int arr[n];
	
	for(int i= 0; i <n; i++){
		printf(" nh?p giá tr? ph?n t? trong m?ng ? v? trí %d ", i);
		scanf("%d", &arr[i]);
	}
	
	// nh?p giá tr? c?n tìm
	int x;
	printf("nh?p giá tr? c?n tìm");
	scanf("%d", &x);
	
	// tìm ki?m
	
	int sum = 0;
	
	for(int i = 0; i < n; i++ ){
		if(arr[i] == x){
			sum = sum + 1;
		}
	}
	
	printf("ph?n t? %d dã xu?t hi?n trong m?ng %d l?n ", x , sum);
	
}


