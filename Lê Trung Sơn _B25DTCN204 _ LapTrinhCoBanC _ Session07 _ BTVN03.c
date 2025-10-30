#include <stdio.h>

int main() {
    int n, reversed = 0, temp, digit;

    printf("Nhap mot so nguyen duong: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Vui long nhap so nguyen duong!\n");
        return 1;
    }

    temp = n;  

    while (temp != 0) {
        digit = temp % 10;             
        reversed = reversed * 10 + digit; 
        temp = temp / 10;               
    }

    if (n == reversed)
        printf("%d la so doi xung.\n", n);
    else
        printf("%d khong phai la so doi xung.\n", n);

    return 0;
}
