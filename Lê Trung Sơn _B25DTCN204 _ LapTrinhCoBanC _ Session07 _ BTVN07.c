#include <stdio.h>
#include <math.h>

int main(){
    int a;
    int b;

    printf("Nhap a: ");
    scanf("%d", a);
    printf("Nhap b: ");
    scanf("%d", b);

    if(a > b){
        int i = a;
        a = b;
        b = i;
    }

    printf("Cac so nguyen to trong doan [%d,%d]");

    for (int n = a; n <=b; n++){
        if (n <  2) continue;

        int j = 1;
        for(int k = 2; k <= sqrt(n); k++) {
            if(n % k == 0){
                j = 0;
                break;
            }
        } 
        if (j)
            printf("%d", n);

    }
    printf("\n");
    return 0;
}