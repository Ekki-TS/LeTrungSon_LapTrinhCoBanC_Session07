#include <stdio.h>

int main() {
    long n;  
    int x;
    int count = 0;
    int digit;

    printf("Nhap so nguyen duong n: ");
    scanf("%ld", &n);

    printf("Nhap chu so x (0-9): ");
    scanf("%d", &x);

    if (n < 0 || x < 0 || x > 9) {
        printf("Du lieu khong hop le!\n");
        return 1;
    }

    long temp = n;

    if (n == 0 && x == 0) {
        count = 1;
    } 
    else {
        while (temp > 0) {
            digit = temp % 10;  
            if (digit == x)
                count++;
            temp /= 10;        
        }
    }

    printf("Chu so %d xuat hien %d lan trong so %ld.\n", x, count, n);

    return 0;
}
