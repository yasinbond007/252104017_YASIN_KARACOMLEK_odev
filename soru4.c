#include <stdio.h>

// Fonksiyon prototiplerini en üste ekliyorum
void mesajSifrele(char metin[], int anahtar);
void mesajCoz(char metin[], int anahtar);

int main() {
    char kullaniciMesaji[100];
    int kaydirmaMiktari;

    printf("Sifrelemek istediginiz mesaji girin: ");
    // Boşlukları da alabilmek için bu özel formatı kullanıyorum
    scanf(" %[^\n]s", kullaniciMesaji);

    printf("Anahtar degeri (sayi) girin: ");
    scanf("%d", &kaydirmaMiktari);

    // önce şifreleme işlemini yapıp ekrana yazdırıyorum
    mesajSifrele(kullaniciMesaji, kaydirmaMiktari);
    printf("Sifrelenmis Mesaj: %s\n", kullaniciMesaji);

    // Sonra aynı fonksiyonu kullanarak mesajı geri çözüyorum
    mesajCoz(kullaniciMesaji, kaydirmaMiktari);
    printf("Cozulmus Mesaj: %s\n", kullaniciMesaji);

    return 0;
}

void mesajSifrele(char metin[], int anahtar) {
    for (int i = 0; metin[i] != '\0'; i++) {
        char karakter = metin[i];

        // küçük harfleri (a-z) şifrele
        if (karakter >= 'a' && karakter <= 'z') {
            metin[i] = (karakter - 'a' + anahtar) % 26 + 'a';
        }
        // Büyük harfleri (A-Z) şifrele
        else if (karakter >= 'A' && karakter <= 'Z') {
            metin[i] = (karakter - 'A' + anahtar) % 26 + 'A';
        }
        // Harf dışındaki karakterlere (boşluk, nokta vb.) dokunmuyoruz
    }
}

void mesajCoz(char metin[], int anahtar) {
    // Cozme işlemi, alfabeyi anahtar kadar geriye sarmaktır.
    // Negatif sayılarla ugraşmamak için (26 - anahtar) mantığını kullanıyorum.
    mesajSifrele(metin, 26 - (anahtar % 26));
}