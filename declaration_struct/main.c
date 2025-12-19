#include <stdio.h>

struct orang
{
 char *nama;
 int berat;
 int tinggi;
};

int main()
{
    struct orang orang1;
    orang1.nama = "Rizki";
    orang1.berat = 60;
    orang1.tinggi = 172;

    printf("Orang Ke 1\n");
    printf("Nama = %s \n", orang1.nama);
    printf("Berat badan = %d KG\n", orang1.berat);
    printf("Tinggi badan = %d CM", orang1.tinggi);

    return 0;
}
