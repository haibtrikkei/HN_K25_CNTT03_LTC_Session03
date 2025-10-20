#include <stdio.h>
int main(){
	int yearOld;
	char fullName[50];
	
	printf("Nhap vao tuoi cua ban: ");
	scanf("%d",&yearOld);
	printf("Nhap vao ho ten cua ban: ");
	fflush(stdin);
	gets(fullName);
	
	printf("Chao ban: %s, %d tuoi", fullName, yearOld);
}
