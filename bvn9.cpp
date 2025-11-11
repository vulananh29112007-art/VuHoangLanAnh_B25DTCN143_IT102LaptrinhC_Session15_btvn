#include<stdio.h> 
int findNumber(int arr[100], int size){
    int countArr[size]; 

    for(int i = 0; i < size; i++){
        int count = 1;         
        for(int j = i + 1; j < size; j++){
            if(arr[j] == arr[i]){
                count++;
            }
        }  
        countArr[i] = count;
		printf("%d ",count);       
    }
    //tim min
    int min = countArr[0];
    for(int j=1;j<size;j++){
    	if(countArr[j]<min){
    		min = countArr[j];
		}
	}
	for(int j=0;j<size;j++){
		if(countArr[j] == min){
			return arr[j];
		}
	} 
}
int main (){
	int arr[100],size;
	printf("Nhap so luong phan tu: ");
	scanf("%d",&size);
	for(int i = 0;i<size;i++){
		printf("phan tu arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
	int x = findNumber(arr,5);
	printf("\nSo xuat hien it nhat: %d",x);
	return 0;
}
