#ifndef LOJISTIK_H
#define LOJISTIK_H

// --- YAPILAR ---
typedef struct Paket {
    int paketID;
    char hedefSehir[50];
    struct Paket* sonraki;
} Paket;

typedef struct Sehir {
    char sehirAdi[50];
    struct Komsu* komsular;
    int ziyaretEdildi;
    struct Sehir* sonraki;
} Sehir;

typedef struct Komsu {
    struct Sehir* sehirHedef;
    struct Komsu* sonraki;
} Komsu;

// --- FONKSİYONLAR (Eksik olanları buraya ekledik) ---
int hashFonksiyonu(int paketID);
void paketEkle(Paket* tablo[], int id, char* sehir);

Sehir* sehirOlustur(char* ad);
void yolEkle(Sehir* kaynak, Sehir* hedef);
void dfsGezinme(Sehir* sehir);

#endif