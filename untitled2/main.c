#include <stdio.h>
#include <stdlib.h>
#include "lojistik.h"

int main() {
    // 1. Hash Tablosu Kurulumu (Tip A + Zincirleme)
    Paket* hashTablosu[10] = {NULL};

    printf("--- 1. BOLUM: Paket Girisleri ve Bellek Analizi ---\n");
    // Bellek raporun için gereken 5 veri girişi
    paketEkle(hashTablosu, 1076, "Van");
    paketEkle(hashTablosu, 2076, "Ankara");
    paketEkle(hashTablosu, 3050, "Izmir");
    paketEkle(hashTablosu, 4040, "Istanbul");
    paketEkle(hashTablosu, 5099, "Antalya");

    printf("\n--- 2. BOLUM: Graf Yapisi ve DFS Rota Gezintisi ---\n");

    // Şehirleri Oluşturuyoruz
    Sehir* s1 = sehirOlustur("Van");
    Sehir* s2 = sehirOlustur("Ankara");
    Sehir* s3 = sehirOlustur("Istanbul");
    Sehir* s4 = sehirOlustur("Izmir");

    // Yolları (Kenarları) Kuruyoruz
    yolEkle(s1, s2); // Van -> Ankara
    yolEkle(s2, s3); // Ankara -> Istanbul
    yolEkle(s3, s4); // Istanbul -> Izmir
    yolEkle(s2, s4); // Ankara -> Izmir

    // DFS Başlat (Van'dan başla)
    printf("Baslangic Sehri: Van\n");
    dfsGezinme(s1);

    printf("\nOdev Gereksinimleri Tamamlandi.\n");
    return 0;
}