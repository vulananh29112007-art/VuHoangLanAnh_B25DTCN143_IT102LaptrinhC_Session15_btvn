#include<stdio.h>
int removeDuplicates(int arr[],int size){
	for(int i = 0;i<size;i++){
		for(int j = i+1;j<size;){
			if(arr[j] == arr[i]){
				for(int k = 0;k<size-1;k++){
					arr[k] = arr[k+1];
				}
				size--;
			}else{
				j++;
			}
		}
	}
	return size;
}

int main(){
	int size,  arr[size];
	printf("Nhap so luong phan tu: ");
	scanf("%d",&size);
	
	for(int i = 0;i<size;i++){
		printf("phan tu arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
	size = removeDuplicates(arr,size);
	printf("mang sau khi lap la: ");
	for(int i = 0;i<size;i++){
		printf("%d",arr[i]);
	}
	
   return 0;
}

