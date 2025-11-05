#include<stdio.h>

int main(){
	int numbers [] = {1,3,7,8,5,2};
	int i,j;
	int size = sizeof(numbers)/sizeof(int);
	printf("Mang chua sap xep la: ");
	for(i=0; i<size; i++){
		printf("%d\t", numbers[i]);
	}
	for(i=0; i<size; i++){
		for(j=0; j<size-1-i; j++){
			if(numbers[j+1]<numbers[j]){
				int temp = numbers[j];
				numbers[j] = numbers[j+1];
				numbers[j+1] = temp;
			}
		}
	}
	printf("\nMang sau khi sap xep la: ");
	for(i=0; i<size; i++){
		printf("%d\t", numbers[i]);
	}
		int left, right, mid;
	int searchValue;
	//2. Khoi tao mang tang dan
	//int numbers[] = {1,3,5,6,7,8,9};
	//3. Nhap gia tri can tim
	printf("Nhap gia tri can tim:");
	scanf("%d",&searchValue);
	//4. Binary Search
	left = 0;
	right = sizeof(numbers)/sizeof(int);
	do{
		//mid = (left + right)/2;
		mid = left + (right-left)/2;
		if(searchValue>numbers[mid]){
			//Gia tri can tim o ben phai
			left = mid + 1;
		}
		if(searchValue<numbers[mid]){
			//Gia tri can tim o ben trai
			right = mid - 1;
		}
	}while(numbers[mid] != searchValue && left != right);
	if(numbers[mid] == searchValue){
		printf("Phan tu co chi so %d co gia tri bang %d\n",mid, searchValue);
	}else{
		printf("Khong tim thay phan tu co gia tri bang %d\n",searchValue);
	}
	
	
}
