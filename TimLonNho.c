#include <stdio.h>

void TimMaxMin(int a[], int n) {
    int max = a[0];
    int min = a[0];

    for (int i = 1; i < n; i++) {
        if (a[i] > max)
            max = a[i];
        if (a[i] < min)
            min = a[i];
    }

    printf("So lon nhat: %d\n", max);
    printf("So nho nhat: %d\n", min);
}

int main() {
    int a[4], n;

    printf("Nhap n: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
    TimMaxMin(a, n);
    return 0;
}
