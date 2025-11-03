#include <stdio.h>
int main(){
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int a[n];
    int demChan = 0, demLe = 0;
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    printf("\nCac so chan trong mang la: ");
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            printf("%d ", a[i]);
            demChan++;
        }
    }
    printf("Cac so le trong mang la: ");
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 != 0) {
            printf("%d ", a[i]);
            demLe++;
        }
    }
    printf("\n\nTong so chan = %d", demChan);
    printf("\nTong so le = %d\n", demLe);
    return 0;
}

