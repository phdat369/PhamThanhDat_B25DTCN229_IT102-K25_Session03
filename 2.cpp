#include <stdio.h>
#include <math.h>
int main(){
	int Celsius;
	printf("Nhap nhiet do ");
	scanf("%d",&Celsius);
	float Fahrenheit=Celsius*9/5+32;
	printf("Nhiet do Fahrenheit la:%.2f",Fahrenheit);
	return 0;
}

