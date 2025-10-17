#include<stdio.h>
int main(){
	int number, nghin, tram, chuc, donvi, tong;
	printf("Nhap so nguyen co 4 so:");
	scanf("%d",&number);
	if (number <1000 || number >9999){
		printf("Loi vui long nhap so co dung 4 chu so!!!\n");
		return 0;
	}
	nghin = number / 1000;
	tram = (number/ 100) % 10;
	chuc = (number / 10) % 10;
	donvi = number % 10;
	tong = nghin + tram + chuc + donvi;
	printf("\n=====KET QUA=====\n");
	printf("Tong cac chu so la: %d\n ",tong);
	return 0;
}

