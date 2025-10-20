#include <stdio.h>
#include <math.h>
int main(){
	float diemtoan,diemvan,diemanh;
	printf("Nhap diem Toan , Van , Anh :");
	scanf("%f%f%f",&diemtoan,&diemvan,&diemanh);
	float tongdiem=diemtoan+diemvan+diemanh;
	float diemtrungbinh=tongdiem/3;
	printf("Tong diem%.2f\n",tongdiem);
	printf("Diem trung binh%.2f",diemtrungbinh);
}

