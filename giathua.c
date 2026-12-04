#include <stdio.h>

int main() {
    int n;
    int sum = 1;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++){
        sum = sum * i;
    }
    printf("Tong: %d", sum);
    return 0;
}