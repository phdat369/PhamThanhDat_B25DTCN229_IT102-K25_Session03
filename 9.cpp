#include <stdio.h>
#include <math.h>
int main(){
	int n;
	printf("Nhap n(n>1):");
	scanf("%d",&n);
	float A=(float)1/((n-1)*n)+(float)1/(n*(n+1))+(float)1/((n+1)*(n+2));
	printf("A=%f",A);
}
