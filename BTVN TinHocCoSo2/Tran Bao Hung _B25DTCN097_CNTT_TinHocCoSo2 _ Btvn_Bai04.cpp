#include<stdio.h>
int main(){
	int age;
	printf("Nhap so tuoi cua ban: ");
	scanf("%d",&age);
	if(age >0 && age <=12){
        printf("Tre em");
    }else if(age >=13 && age <=17){
        printf("Thanh thieu nien");
    }else if(age >=18 && age <=59){
        printf("Nguoi lon");
    }else if(age >=60){
        printf("Nguoi cao tuoi");
    }else{
        printf("Tuoi %d khong hop le.",age);
    }
	return 0;
}
