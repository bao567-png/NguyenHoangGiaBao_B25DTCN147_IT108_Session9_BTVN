#include<stdio.h>
int main(){
    int a[]= {1,2,3,4,5,6,7,8};
    int n = sizeof(a) / sizeof(a[0]);
    int maxCount = 0, most = a[0];

    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (a[i] == a[j])
                count++;
        }
        if (count > maxCount) {
            maxCount = count;
            most = a[i];
        }
    }
    printf("Phan tu xuat hien nhieu nhat la: %d\n", most);
    return 0;
}

