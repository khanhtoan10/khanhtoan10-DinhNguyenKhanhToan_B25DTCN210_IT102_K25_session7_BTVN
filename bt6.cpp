#include <stdio.h>

int main() {
    long long n, temp, reverse = 0;

    printf("Nhap so nguyen n: ");
    scanf("%lld", &n);

    temp = n; 

    int sign = 1;
    if (n < 0) {
        sign = -1;
        temp = -temp;
    }

    while (temp > 0) {
        int digit = temp % 10;         
        reverse = reverse * 10 + digit;
        temp /= 10;
    }

    reverse *= sign;

    printf("So dao nguoc la: %lld", reverse);


}
