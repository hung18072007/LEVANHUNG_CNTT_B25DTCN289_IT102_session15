#include <stdio.h>
int timPhanTuItNhat(int mang[], int kichThuoc);

int main() {
    int kichThuoc;
    int mang[100];
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &kichThuoc);
    for (int i = 0; i < kichThuoc; i++) {
        printf("mang[%d] = ", i);
        scanf("%d", &mang[i]);
    }
    int ketQua = timPhanTuItNhat(mang, kichThuoc);
    printf("\nPhan tu xuat hien it nhat trong mang la: %d\n", ketQua);
    
    return 0;
}
int timPhanTuItNhat(int mang[], int kichThuoc) {
    int tanSuat[100] = {0};
    int i, j;
    for (i = 0; i < kichThuoc; i++) {
        int dem = 1;
        if (tanSuat[i] == -1) continue;
        for (j = i + 1; j < kichThuoc; j++) {
            if (mang[i] == mang[j]) {
                dem++;
                tanSuat[j] = -1;
            }
        }
        tanSuat[i] = dem;
    }
    int tanSuatNhoNhat = 9999;
    int phanTuItNhat = mang[0];
    
    for (i = 0; i < kichThuoc; i++) {
        if (tanSuat[i] != -1 && tanSuat[i] < tanSuatNhoNhat) {
            tanSuatNhoNhat = tanSuat[i];
            phanTuItNhat = mang[i];
        }
    }
    
    return phanTuItNhat;
}

