#include<stdio.h>

int main(){
	int numbers[] = {64,25,12,22,11};
	int i,j;
	int size = sizeof(numbers)/sizeof(int);
	printf("Mang truoc khi hoan la: ");
	// su dung thuat toan noi bot de sap xep tang dan
	for(i = 0; i<size; i++){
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
	printf("\nMang sau khi hoan la: ");
	for(i = 0; i<size; i++){
		printf("%d\t", numbers[i]);
	}
	
	
	
}
