#include <stdio.h>

int main() {
    long long n;
    int x;
    int count = 0;

    printf("Nhap so nguyen n: ");
    scanf("%lld", &n);

    printf("Nhap chu so x (0-9): ");
    scanf("%d", &x);

    if (n < 0) {
        n = -n;
    }
    
    if (n == 0 && x == 0) {
        count = 1;
    } else {
        while (n > 0) {
            int digit = n % 10;
            if (digit == x) {
                count++;
            }
            n /= 10;
        }
    }

    printf("Chu so %d xuat hien %d lan.\n", x, count);

}
