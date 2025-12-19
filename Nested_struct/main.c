#include <stdio.h>

struct list_harga{

    struct buku{
        char *jenis;
        int harga;
    }buku48;

    struct bolpoin{
        char *jenis;
        int harga;
    }bolpoinMerah;

}alat_tulis;

int main()
{
    char *buku48 = alat_tulis.buku48.jenis = "Buku isi 48 lembar";
    int harga48 = alat_tulis.buku48.harga = 4500;

    printf("Jenis Barang : %s \n", buku48);
    printf("Harga : %d \n\n", harga48);

    char *bolpoinM = alat_tulis.buku48.jenis = "Bolpoin warnah merah";
    int hargaBolpoinM = alat_tulis.buku48.harga = 3000;

    printf("Jenis Barang : %s \n", bolpoinM);
    printf("Harga : %d \n\n", hargaBolpoinM);

    return 0;
}
