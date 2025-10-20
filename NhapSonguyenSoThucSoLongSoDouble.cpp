#include <stdio.h>
int main(){
	//Nhap vao 1 so nguyen, 1 so thuc, 1 so long, 1 so double
	//Hien thi so nguyen va so thuc tren 1 dong
	//Hien thi so long va so double tren 1 dong		
	int a;
	float b;
	long c;
	double d;
	
	printf("Nhap vao bien so nguyen a: ");
	scanf("%d",&a);
	
	printf("Nhap vao bien so thuc b: ");
	scanf("%f",&b);
	
	printf("Nhap vao bien so long: ");
	scanf("%ld",&c);
	
	printf("Nhap vao bien so double: ");
	scanf("%lf",&d);
	
	printf("So nguyen a : %d, so thuc b = %f",a,b);
	printf("\nSo long: c = %ld, so double d = %lf",c,d);
}
