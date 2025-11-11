#include<stdio.h>
int sub(int a,int b){
	int result = a - b;
	return result;
}
int multi(int a,int b){
	int result = a*b;
	return result;
}
int main(){
	int a,b;
	printf("So thu nhat: ");
	scanf("%d",&a);
	printf("So thu hai: ");
	scanf("%d",&b);
	int x = sub(a,b);
	int y = multi(a,b);
	printf("Hieu va tich: %d %d",x,y);

   return 0;
}

