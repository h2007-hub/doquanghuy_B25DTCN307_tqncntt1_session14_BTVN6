#include <stdio.h>

int timMax(int arr[], int n) {
    int i, max = arr[0];
    for(i = 1; i < n; i++) {
        if(arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int main() {
    int a[100], n, i;

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("So lon nhat trong mang = %d\n", timMax(a, n));

    return 0;
}

