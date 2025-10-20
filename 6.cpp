#include <stdio.h>
#include <math.h>
int main(){
	int chieucao,canhday;
	printf("Nhap chieu cao va do dai day:");
	scanf("%d%d",&chieucao,&canhday);
	float dientich=(float)1/2*chieucao*canhday;
	printf("Dien tich tam giac%.2f",dientich);
}
