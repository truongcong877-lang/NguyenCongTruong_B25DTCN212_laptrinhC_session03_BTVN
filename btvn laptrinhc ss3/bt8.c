#include<stdio.h>
int main(){
	int number, nghin, tram, chuc, donvi, sodaonguoc;
	printf("Nhap so nguyen co 4 chu so:");
	scanf("%d",&number);
	if(number < 1000 || number >9999){
		printf("Loi xin vui long nhap lai so co dung 4 chu so!\n");
		return 0;
	}
	nghin = number / 1000;
	tram = (number/ 100) % 10;
	chuc = (number / 10) % 10;
	donvi = number % 10;
	sodaonguoc = donvi * 1000 + chuc * 100 + tram * 10 + nghin;
	printf("\n=====KET QUA====\n");
	printf("So ban dau: %d\n",number);
	printf("So dao nguoc: %d\n", sodaonguoc);
}

