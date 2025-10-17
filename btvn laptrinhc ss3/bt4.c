#include<stdio.h>
int main(){
	float toan, van, anh, sum, dtb;
	printf("Nhap diem toan:");
	scanf("%f",&toan);
	printf("Nhap diem van:");
	scanf("%f",&van);
	printf("Nhap diem anh:");
	scanf("%f",&anh);
	sum = toan + van + anh;
	dtb = (toan + van + anh) / 3;
	printf("\n=====KET QUA=====\n");
	printf("Tong diem: %.2f\n",sum);
	printf("Diem trung binh: %.2f\n",dtb);

}

