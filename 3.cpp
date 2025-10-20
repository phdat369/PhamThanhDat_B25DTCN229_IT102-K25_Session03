#include <stdio.h>
#include <math.h>
int main(){
	int bankinh;
	printf("nhap ban kinh :");
	scanf("%d",&bankinh);
	float chuvi=2*M_PI*bankinh;
	float dientich=M_PI*pow(bankinh,2);
	printf("Chu vi:%.2f\n",chuvi);
	printf("Dien tich:%.2f",dientich);
}
