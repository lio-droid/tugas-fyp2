#include <stdio.h>

int main() {
    int p, l, luas, kll;
    printf("Masukkan panjang: ");
    scanf("%d", &p); 
    printf("Masukkan lebar: ");
    scanf("%d", &l); 
    luas = p * l;
    kll = 2 * (p + l);
    printf("Luas persegi panjang: %d\n", luas);
    printf("Keliling persegi panjang: %d", kll);

    return 0;
}