#include<stdio.h>
int inputNumber();
void displayeachNumber(int n);

int main(){
	int number;
	number=inputNumber();
	displayeachNumber(number);
}
int inputNumber(){
	int n;
	do{
		printf("Nhap so nguyen duong:");
		scanf("%d",&n);
		if(n<1){
			printf("Nhap lai number\n");
		}
	}while(n<1);
	return n;
}
void displayeachNumber(int n){
	int sum=0;
	int temp=n;
	while(n>0){
		sum=sum+n%10;
		n=n/10;
	}
	printf("Tong cua cac chu so %d la %d",temp,sum);
}

