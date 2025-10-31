#include <stdio.h>
#include <math.h>

int main() {
    int n, temp, digits = 0;
    int sum = 0;

    printf("Nhap so nguyen n: ");
    scanf("%d", &n);

    temp = n;

    int t = n;
    while (t != 0) {
        t /= 10;
        digits++;
    }

    t = n;
    while (t != 0) {
        int digit = t % 10;
        sum += pow(digit, digits);
        t /= 10;
    }

    if (sum == n)
        printf("%d la so Armstrong.\n", n);
    else
        printf("%d khong phai so Armstrong.\n", n);
}

