#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Fonksiyon prototipleri
void verileriDoldur(int dizi[], int boyut);
void yatayGrafikCiz(int dizi[], int boyut);
void dikeyGrafikCiz(int dizi[], int boyut);
int enBuyukDegeriBul(int dizi[], int boyut);

int main() {
    int aylikCirolar[12];
    srand(time(NULL)); // Her çalıştırmada farklı sayılar için kullandım

    verileriDoldur(aylikCirolar, 12);
    
    printf("--- Sirket Aylik Ciro Verileri (Yatay) ---\n");
    yatayGrafikCiz(aylikCirolar, 12);
    
    printf("\n--- Sirket Aylik Ciro Verileri (Dikey) ---\n");
    dikeyGrafikCiz(aylikCirolar, 12);

    return 0;
}

// 1K ile 10K arasında rastgele veri üretecek kısım
void verileriDoldur(int dizi[], int boyut) {
    for (int i = 0; i < boyut; i++) {
        dizi[i] = (rand() % 10) + 1; 
    }
}

void yatayGrafikCiz(int dizi[], int boyut) {
    for (int i = 0; i < boyut; i++) {
        printf("%2d. ay: ", i + 1);
        for (int j = 0; j < dizi[i]; j++) {
            printf("*");
        }
        printf(" (%dK)\n", dizi[i]);
    }
}

int enBuyukDegeriBul(int dizi[], int boyut) {
    int max = dizi[0];
    for (int i = 1; i < boyut; i++) {
        if (dizi[i] > max) max = dizi[i];
    }
    return max;
}

void dikeyGrafikCiz(int dizi[], int boyut) {
    int maxYukseklik = enBuyukDegeriBul(dizi, boyut);

    // Yukarıdan asağıya doğru satırları kontrol ederek yıldız koyuyorum
    for (int i = maxYukseklik; i > 0; i--) {
        for (int j = 0; j < boyut; j++) {
            if (dizi[j] >= i) {
                printf(" * ");
            } else {
                printf("   ");
            }
        }
        printf("\n");
    }

    // Alt kısımdaki ay numaralarını yazdırcak kısım
    for (int i = 1; i <= boyut; i++) {
        printf("%2d ", i);
    }
    printf("\n");
}