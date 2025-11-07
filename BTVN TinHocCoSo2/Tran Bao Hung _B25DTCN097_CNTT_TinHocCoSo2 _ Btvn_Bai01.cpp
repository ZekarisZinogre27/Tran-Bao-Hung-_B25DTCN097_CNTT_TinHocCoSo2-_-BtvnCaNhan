#include<stdio.h>
int main(){
	char name[20];
	int age;
	printf("Nhap ten cua ban: ");
	scanf("%s",&name);
	printf("Nhap tuoi cua ban: ");
	scanf("%d",&age);
	printf("Ten ban la %s, ban %d tuoi",name ,age);
	return 0;
}
