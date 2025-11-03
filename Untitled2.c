#include<stdio.h>
int main(){
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int a[n];
    int sum = 0;
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu a[%d]: ", i);
        scanf("%d", &a[i]);
        sum += a[i];
    }
    float avg = (float)sum / n;
    printf("Gia tri trung binh cua cac phan tu la: %.2f", avg);
    return 0;
}
