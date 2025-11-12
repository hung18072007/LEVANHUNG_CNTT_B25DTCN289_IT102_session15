#include<stdio.h>
int inputNumber();
int reverse(int n);
int main(){
	int number=inputNumber();
	number=reverse(number);
	printf("So dao nguoc la %d",number);
	return 0;
}
int inputNumber(){
	int n;
	do{
		printf("Moi ban nhap so n:");
		scanf("%d",&n);
	}while (n<=0);
	return n;
}
int reverse(int n){
	int result=0;
	while(n>0){
		result=result*10+n%10;
		n=n/10;
	}
	return result;
}

