#include <stdio.h>
int main(){
	int numberStart, numberEnd;
	double level1, level2, level3, level4, level5, level6;
	int totalNumber;
	
	printf("Nhap vao so cong to dau: ");
	scanf("%d", &numberStart);
	
	printf("Nhap vao so cong to cuoi: ");
	scanf("%d", &numberEnd);
	
	printf("Nhap vao gia tien o muc 1: ");
	scanf("%lf", &level1);
	printf("Nhap vao gia tien o muc 2: ");
	scanf("%lf", &level2);
	printf("Nhap vao gia tien o muc 3: ");
	scanf("%lf", &level3);
	printf("Nhap vao gia tien o muc 4: ");
	scanf("%lf", &level4);
	printf("Nhap vao gia tien o muc 5: ");
	scanf("%lf", &level5);
	printf("Nhap vao gia tien o muc 6: ");
	scanf("%lf", &level6);
	
	totalNumber = numberEnd - numberStart;
	
	printf("So cong to dau: %d", numberStart);
	printf("\nSo cong to cuoi: %d", numberEnd);
	printf("\nTong so dien da dung: %d",totalNumber);
	printf("\nGia tien tinh cho muc 1: %.1lf", level1);
	printf("\nGia tien tinh cho muc 2: %.1lf", level2);
	printf("\nGia tien tinh cho muc 3: %.1lf", level3);
	printf("\nGia tien tinh cho muc 4: %.1lf", level4);
	printf("\nGia tien tinh cho muc 5: %.1lf", level5);
	printf("\nGia tien tinh cho muc 6: %.1lf", level6);
}
