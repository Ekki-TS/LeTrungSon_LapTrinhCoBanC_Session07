#include <stdio.h>
#include <math.h>

int main() {
    int n, temp, count = 0;
    int sum = 0, digit;

    printf("Nhap so nguyen n: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Vui long nhap so nguyen duong.\n");
        return 1;
    }

    temp = n;

    while (temp != 0) {
        count++;
        temp /= 10;
    }

    temp = n; 

    while (temp != 0) {
        digit = temp % 10;
        sum += pow(digit, count);
        temp /= 10;
    }

    if (sum == n)
        printf("%d la so Armstrong.\n", n);
    else
        printf("%d khong phai la so Armstrong.\n", n);

    return 0;
}
