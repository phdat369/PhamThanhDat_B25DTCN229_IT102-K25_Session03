#include <stdio.h>
#include <math.h>
int main(){
	int n;
	printf("Nhap so nguyen co 4 chu so:");
	scanf("%d",&n);
	int a=n%10;
	int b=n/10%10;
	int c=n/100%10;
	int d=n/1000;
	int sodaonguoc=a*1000+b*100+c*10+d;
	printf("So dao nguoc la : %d",sodaonguoc);
}

