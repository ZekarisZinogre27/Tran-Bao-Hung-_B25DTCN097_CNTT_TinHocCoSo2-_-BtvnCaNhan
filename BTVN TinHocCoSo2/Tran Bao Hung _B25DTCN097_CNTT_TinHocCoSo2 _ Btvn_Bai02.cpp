#include<stdio.h>
int main(){
	int Numbers;
	printf("Nhap so: ");
	scanf("%d",&Numbers);
	if(Numbers % 2 == 0){
		printf("So %d la chan",Numbers);
	}else{
		printf("So %d la le",Numbers);
	}
	return 0;
}
