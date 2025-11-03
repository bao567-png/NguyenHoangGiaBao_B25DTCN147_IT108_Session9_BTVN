#include <stdio.h>
int main(){
    int n,x,found = 0;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d",&n);
    int a[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu a[%d]: ", i);
        scanf("%d",&a[i]);
    }
    printf("Nhap gia tri can tim x: ");
    scanf("%d",&x);
    printf("Vi tri x xuat hien trong mang (neu co): ");
    for (int i = 0;i<n; i++) {
        if (a[i] == x){
            printf("%d ", i);
            found = 1;
        }
    }
    if (found){
        printf("Gia tri %d khong xuat hien trong mang", x);
    return 0;
}
}
