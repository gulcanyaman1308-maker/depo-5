#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lojistik.h"

#define TABLO_BOYUTU 10

int hashFonksiyonu(int paketID) {
    return paketID % TABLO_BOYUTU; // TİP A
}

void paketEkle(Paket* tablo[], int id, char* sehir) {
    int indeks = hashFonksiyonu(id);
    Paket* yeniPaket = (Paket*)malloc(sizeof(Paket));
    yeniPaket->paketID = id;
    strcpy(yeniPaket->hedefSehir, sehir);

    // ZİNCİRLEME (Chaining) - Başa ekleme
    yeniPaket->sonraki = tablo[indeks];
    tablo[indeks] = yeniPaket;

    // Bellek raporu için adresleri yazdıralım
    printf("Paket %d, Bellek Adresi: %p, Tablo Indeksi: %d\n", id, (void*)yeniPaket, indeks);
}