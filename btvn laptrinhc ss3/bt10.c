#include<stdio.h>
#include<math.h>
int main(){
	int a, b;
	double S;
	printf("Nhap so nguyen duong a:");
	scanf("%d",&a);
	printf("Nhap so nguyen duong b:");
	scanf("%d", &b);
	if(a<=0||b<=0){
		printf("Loi, hay nhap so nguyen duong!");
		return 0;
	}
	printf("S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(pow(a, 2) + pow(b, 2)))");
	S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(pow(a, 2) + pow(b, 2)));
	printf("\n=====KET QUA=====\n");
	printf("So nguyen duong a:%d\n",a);
	printf("So nguyen duong b:%d\n",b);
	printf("Gia tri bieu thuc:%.2f\n",S);

}

