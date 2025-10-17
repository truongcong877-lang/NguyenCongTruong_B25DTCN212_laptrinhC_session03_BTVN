#include<stdio.h>
int main(){
	int n;
	float A;
	printf("Nhap so nguyen duong n (n > 1):");
	scanf("%d",&n);
	if(n <= 1){
		printf("Loi: n phai lon hon 1!");
		return 0;
	}
	printf("Bieu thuc :A = 1/ ((n - 1) * n) + 1/ (n * (n + 1))+ 1/ ((n + 1)*(n + 2))");
	A = 1.0/ ((n - 1) * n) + 1.0/ (n * (n + 1))+ 1.0/ ((n + 1)*(n + 2));
	printf("\n=====KET QUA====\n");
	printf("So nguyen duong: %d\n",n);
	printf("gia tri cua bieu thuc: %.2f\n",A);

}

