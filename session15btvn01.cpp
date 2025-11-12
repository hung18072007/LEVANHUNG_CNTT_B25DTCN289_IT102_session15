#include<stdio.h>
int effect(int num1,int num2);
int product(int num1,int num2);
int main(){
	int a,b;
	int hieu;
	int tich;
	printf("Moi ban nhap so a:");
	scanf("%d",&a);
	printf("Moi ban nhap so b:");
	scanf("%d",&b);
	hieu=effect(a,b);
	tich=product(a,b);
}
int effect(int num1,int num2){
	int effect;
	effect=num1-num2;
	printf("Hieu cua hai so =%d\n",effect);
}
int product(int num1,int num2){
	int product;
	product=num1*num2;
	printf("Tich cua hai so =%d\n",product);
}

