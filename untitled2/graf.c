#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lojistik.h"

// Yeni bir şehir düğümü oluşturur
Sehir* sehirOlustur(char* ad) {
    Sehir* yeni = (Sehir*)malloc(sizeof(Sehir));
    if (yeni == NULL) return NULL;
    strcpy(yeni->sehirAdi, ad);
    yeni->komsular = NULL;
    yeni->sonraki = NULL;
    yeni->ziyaretEdildi = 0; // DFS için başlangıçta 0
    return yeni;
}

// İki şehir arasında bağlantı kurar
void yolEkle(Sehir* kaynak, Sehir* hedef) {
    if (kaynak == NULL || hedef == NULL) return;
    Komsu* yeniKomsu = (Komsu*)malloc(sizeof(Komsu));
    yeniKomsu->sehirHedef = hedef;
    yeniKomsu->sonraki = kaynak->komsular;
    kaynak->komsular = yeniKomsu;
}

// Okul numaranın sondan 2. rakamı (7) TEK olduğu için: DFS
void dfsGezinme(Sehir* sehir) {
    if (sehir == NULL || sehir->ziyaretEdildi) return;

    // Bellek raporun için adresi de yazdırıyoruz
    printf("Gezilen Sehir: %s (Adres: %p)\n", sehir->sehirAdi, (void*)sehir);
    sehir->ziyaretEdildi = 1;

    Komsu* k = sehir->komsular;
    while (k != NULL) {
        dfsGezinme(k->sehirHedef); // Derinlemesine arama
        k = k->sonraki;
    }
}