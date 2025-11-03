#include<stdio.h>
int main() {
    int a[100],n,i, j, dem, max = 0;
    printf("Nhap so phan tu: ");
    scanf("%d",&n);
    for (i=0;i<n;i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d",&a[i]);
    }
    for (i = 0;i<n;i++){
        dem = 0;
        for (j = 0; j < n; j++) {
            if (a[i] == a[j])
                dem++;
        }
    }
    printf("Phan tu xuat hien nhieu nhat la: ");
    for (i = 0;i<n;i++){
        dem = 0;
        for (j = 0; j < n; j++) {
            if (a[i] == a[j])
                dem++;
        }
        int da_in = 0;
        for (j = 0; j < i; j++) {
            if (a[i] == a[j]) da_in = 1;
        }
        if (!da_in && dem == max)
            printf("%d ", a[i]);
    }
    return 0;
}

