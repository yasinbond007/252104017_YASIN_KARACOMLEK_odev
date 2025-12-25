#include <stdio.h>

// Labirent boyutunu 6 olarak tanımliyorum
#define BOYUT 6

// Fonksiyon prototipleri
int yoluBul(int labirent[BOYUT][BOYUT], int x, int y, int cozum[BOYUT][BOYUT]);
void cozumuYazdir(int cozum[BOYUT][BOYUT]);

int main() {
    // 6x6 boyutunda labirent matrisi
    // 1: Yol, 0: Engel 
    int labirent[BOYUT][BOYUT] = {
        {1, 0, 1, 1, 1, 1},
        {1, 0, 1, 0, 0, 1},
        {1, 1, 1, 0, 1, 1},
        {0, 0, 1, 1, 1, 0},
        {1, 1, 1, 0, 1, 0},
        {1, 0, 1, 1, 1, 1}
    };

    // Bulunan yolu işaretlemek için boş bir matris
    int cozumMatrisi[BOYUT][BOYUT] = {0};

    // Başlangıç noktası (0,0), Çıkış noktası (5,5) 
    if (yoluBul(labirent, 0, 0, cozumMatrisi)) {
        printf("Cikis yolu bulundu:\n");
        cozumuYazdir(cozumMatrisi);
    } else {
        printf("Cikis yolu mevcut degil!\n");
    }

    return 0;
}

/* Labirentte yol bulan ozyinelemeli (recursive) fonksiyon */
int yoluBul(int labirent[BOYUT][BOYUT], int x, int y, int cozum[BOYUT][BOYUT]) {
    
    // Hedefe ulaşıldı mı kontrolü (5, 5 noktasi)
    if (x == BOYUT - 1 && y == BOYUT - 1) {
        cozum[x][y] = 1;
        return 1;
    }

    // Mevcut konumun geçerlilik kontrolü:
    // 1. Matris sınırları içinde mi?
    // 2. Yol '1' mi (engel değil mi)? 
    // 3. Daha önce bu yoldan geçildi mi?
    if (x >= 0 && x < BOYUT && y >= 0 && y < BOYUT && labirent[x][y] == 1 && cozum[x][y] == 0) {
        
        // Bu noktayı geçerli yol olarak işaretle
        cozum[x][y] = 1;

        // Sırasıyla yönleri deneyelim: Aşağı, Sağ, Yukarı, Sol 
        if (yoluBul(labirent, x + 1, y, cozum)) return 1;
        if (yoluBul(labirent, x, y + 1, cozum)) return 1;
        if (yoluBul(labirent, x - 1, y, cozum)) return 1;
        if (yoluBul(labirent, x, y - 1, cozum)) return 1;

        // Eger hicbir yon cikisa gitmiyorsa, bu noktayi işaretini kaldır (Backtracking)
        cozum[x][y] = 0;
        return 0;
    }
    
    return 0;
}

/* Bulunan yolu ekrana 0 ve 1'lerden olusan bir matris olarak basar */
void cozumuYazdir(int cozum[BOYUT][BOYUT]) {
    for (int i = 0; i < BOYUT; i++) {
        for (int j = 0; j < BOYUT; j++) {
            printf("%d ", cozum[i][j]);
        }
        printf("\n");
    }
}