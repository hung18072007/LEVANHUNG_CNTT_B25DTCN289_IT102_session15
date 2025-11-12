#include<stdio.h>

void count(int arr[],int n );
void bubbleSort(int arr[],int n);
int main(){
	int n=0;
	int arr[100];
	printf("Moi ban nhap so phan tu cua mang:");
	scanf("%d",&n);
	for(int i=0;i<n;i++){
	    printf("arr[%d]=",i);
	    scanf("%d",&arr[i]); 
    }
    printf("\nMang ban dau:\n");
	count(arr,n);
	bubbleSort(arr,n);
	printf("\nMang sau khi duoc sap xep tang dan:\n");
	count(arr,n);	
	return 0;
}
void count(int arr[],int n){
	printf("\nCac phan tu co trong mang:");
	for(int i=0;i<n;i++){
		printf("\narr[%d]=%d",i,arr[i]);
	}
}
void bubbleSort(int arr[],int n){
	for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                }
            }
    }
    printf("Mang da duoc sap xep tang dan.\n");
}

	

