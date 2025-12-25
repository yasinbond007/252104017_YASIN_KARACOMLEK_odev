#include <stdio.h>

// Prototipler
int ucgenSayisiHesapla(int n);
void ucgenSekliCiz(int n);

int main() {
    int n;
    printf("Bir tam sayi girin: ");
    scanf("%d", &n);

    // Alıştırma 2.1: Recursive dizi yazdıracak kısım
    printf("%d tane ucgen sayi dizisi: ", n);
    for (int i = 1; i <= n; i++) {
        printf("%d ", ucgenSayisiHesapla(i));
    }
    
    // Alıştırma 2.2: şekil çizimi kısmı
    printf("\n\nUcgen Sekli:\n");
    ucgenSekliCiz(n);

    return 0;
}

// Ozyinelemeli olarak n. üçgen sayısını bulacak kısım
int ucgenSayisiHesapla(int n) {
    if (n <= 1) return 1;
    return n + ucgenSayisiHesapla(n - 1);
}

void ucgenSekliCiz(int n) {
    int sayac = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%-3d ", sayac);
            sayac++;
        }
        printf("\n");
    }
}