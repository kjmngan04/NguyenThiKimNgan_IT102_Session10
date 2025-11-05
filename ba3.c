#include<stdio.h>

int main(){
	int numbers[] = {2,4,6,8,10};
	int i,size;
	int searchValue;
	printf("Nhap mot so nguyen: ");
	scanf("%d", &searchValue);
	
	size = sizeof(numbers)/sizeof(int);
	for(i=0; i<size; i++){
		if(searchValue == numbers[i]){
			break;
		}
		}
	printf("Gia tri can tim la %d ",i);
	return 0;
	
	
}













