#include <stdio.h>
int main(){
    int n,x,found = 0;
    printf("Nhap so phan tu: ");
    scanf("%d",&n);
    int a[n];
    for (int i=0;i<n;i++) 
	scanf("%d", &a[i]);
    printf("Nhap x: ");
    scanf("%d",&x);
    for (int i = 0;i<n;i++)
        if (a[i] == x) {
            printf("x o vi tri %d");
            found = 1;
        }
    printf("Khong tim thay %d");
    return 0;
}
