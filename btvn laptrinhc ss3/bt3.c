#include<stdio.h>
#include<math.h>
int main(){
	float a, chuvi, dientich;
	printf("Nhap ban kinh hinh tron:");
	scanf("%f",&a);
	chuvi = 2 * 3.14  * a;
	dientich = 3.14 * pow(a, 2);
	printf("Chu vi hinh tron la: %.2f\n",chuvi);
	printf("Dien tich hinh tron la: %.2f\n",dientich);

}

