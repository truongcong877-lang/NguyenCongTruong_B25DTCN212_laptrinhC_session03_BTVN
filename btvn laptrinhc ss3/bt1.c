#include<stdio.h>
int main(){
	char name[50];
	printf("Nhap ho va ten:");
	fgets(name, sizeof(name), stdin);
	printf("\n----------\n");
	printf("Xin chao %s",name);
	return 0;
}
	


