#include <stdio.h>

/* Fonksiyon Prototipleri */
int unluHarfMi(char karakter);
int asalSayiMi(int sayi);
void gecerliIsimleriListele();

int main() {
    printf(" Gezegen Bob Gecerli Isim Listesi \n");
    gecerliIsimleriListele();
    
    return 0;
}

/* Bir harfin ünlü olup olmadığını kontrol eder (a,e,i,o,u) */
int unluHarfMi(char karakter) {
    if (karakter == 'a' || karakter == 'e' || karakter == 'i' || 
        karakter == 'o' || karakter == 'u') {
        return 1; // ünlü ise doğru döndür
    }
    return 0; // Değilse yanlış döndür
}

/* Verilen tam sayının asal olup olmadığını test eder */
int asalSayiMi(int sayi) {
    if (sayi < 2) return 0;
    
    for (int i = 2; i * i <= sayi; i++) {
        if (sayi % i == 0) {
            return 0; // Bölen bulundu, asal değil
        }
    }
    return 1; // Hiçbir sayıya bölünmedi, asaldır
}

/* Kurallara uyan tüm 3 harfli isimleri tarar ve ekrana yazar */
void gecerliIsimleriListele() {
    int toplamIsimSayaci = 0;

    // Ismin birinci harfi (c1) ve ikinci harfi (c2) için döngüler
    for (char c1 = 'a'; c1 <= 'z'; c1++) {
        for (char c2 = 'a'; c2 <= 'z'; c2++) {
            
            // Kural 1: Birinci ve ucuncu harf ayni olmali
            char c3 = c1; 

            // Form kontrolu: "unsuz-unlu-unsuz" VEYA "unlu-unsuz-unlu"
            int form1 = (!unluHarfMi(c1) && unluHarfMi(c2) && !unluHarfMi(c3));
            int form2 = (unluHarfMi(c1) && !unluHarfMi(c2) && unluHarfMi(c3));

            if (form1 || form2) {
                // Kural 2: ASCII degerleri toplami asal mi?
                int asciiToplam = c1 + c2 + c3;
                
                if (asalSayiMi(asciiToplam)) {
                    toplamIsimSayaci++;
                    printf("%d. %c%c%c\n", toplamIsimSayaci, c1, c2, c3);
                }
            }
        }
    }
}