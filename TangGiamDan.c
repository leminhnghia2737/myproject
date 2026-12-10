#include <stdio.h>

void tangDan(int a[], int n) {
    int i, j, temp;
    for (i = 0; i < n - 1; i++)
        for (j = i + 1; j < n; j++)
            if (a[i] > a[j]) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
}

void giamDan(int a[], int n) {
    int i, j, temp;
    for (i = 0; i < n - 1; i++)
        for (j = i + 1; j < n; j++)
            if (a[i] < a[j]) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
}

int main() {
    int a[100], n, i;

    printf("Nhap n: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
    tangDan(a, n);
    printf("Day tang dan: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    giamDan(a, n);
    printf("\nDay giam dan: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}