#include<stdio.h>
int main(){
	int n;
	printf("Nhap so luong phan tu trong day: ");
	scanf("%d",&n);
	int arr[n];
	printf("Nhap cac gia tri phan tu trong day: \n");
	for(int i=0;i<n;i++){
		printf("Phan tu %d: ",i+1);
		scanf("%d",&arr[i]);
	}
	int total=0;
	for(int i=0;i<n;i++){
		if(arr[i]%2!=0){
			total+=arr[i];
		}
	}
	printf("Tong cac so le o trong day la: %d\n",total);
	return 0;
}
