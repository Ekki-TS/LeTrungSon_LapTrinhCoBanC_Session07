#include <stdio.h>

int main() {
    int n, reverse = 0, number;

    printf("Nhap so nguyen n: ");
    scanf("%d", &n);

    int tam = n; 

    while (n != 0) {
        number  = n % 10;           
        reverse = reverse * 10 + number; 
        n /= 10;                   
    }

    printf("So dao nguoc cua %d la: %d\n", tam, reverse);

    return 0;
}
