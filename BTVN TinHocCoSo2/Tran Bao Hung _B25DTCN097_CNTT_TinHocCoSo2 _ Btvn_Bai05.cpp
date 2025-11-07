#include<stdio.h>
#include<stdlib.h>
int main(){
	float i, n;
	int choice;
	do{
		printf("*********Menu**********\n");
		printf("1.Nhap du lieu hai so\n");
		printf("2.Tinh tong hai so\n");
		printf("3.Tinh hieu hai so\n");
		printf("4.Tinh tich hai so\n");
		printf("5.Thoat\n");
		printf("Lua chon cua ban: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("Nhap so thu nhat: ");
				scanf("%f",&i);
				printf("Nhap so thu hai: ");
				scanf("%f",&n);
				break;
			case 2:
				printf("Tong hai so la: %.0f\n",i+n);
				break;
			case 3:
				printf("Hieu hai so la: %.0f\n",i-n);
				break;
			case 4:
				printf("Tich hai so la: %.0f\n",i*n);
				break;
			case 5:
				printf("Ket thuc chuong trinh");
				exit(0);
			default:
				printf("Sai cu phap Menu. Vui long nhap lai lua chon cua ban:1~5\n");
		}
	}while(1);
	return 0;
}
