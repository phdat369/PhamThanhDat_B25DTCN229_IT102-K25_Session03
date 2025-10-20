#include <stdio.h>
#include <math.h>
int main(){
	int a,b;
	printf("Nhap 2 so nguyen duong a va b:");
	scanf("%d%d",&a,&b);
	float S=sqrt(a+sqrt(b+1))+sqrt(b+sqrt(pow(a,2)+pow(b,2)));
	printf("S=%.2f",S);
}

