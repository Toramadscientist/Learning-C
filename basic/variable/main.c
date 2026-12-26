#include <stdio.h>
#include <stdbool.h>
int main(){

    //variable adalah sebuah wadah untuk menaruh sebuah nilai

    //variable int biasa di isi bilangan bulat

    int harga = 5000;
    int umur = 16;

    printf("buah apel ini harganya %d\n", harga);
    printf("umur ku tahun ini adalah %d, tahun\n", umur);

    //variable float biasa di isi bilangan desimal

    float rokok  = 2.500;
    float suhu = 26.8;

    printf("harga rokok ini adalah $%f\n", rokok);
    printf("suhu hari ini adalah %f°\n", suhu);

    //variable double ini adalah bentuk lebih panjang dari float

    double pi = 3.14159265358979;
    
    printf("bilangan pi adalah %.15lf\n", pi);

    //variable char ini variable yng biasa di isi satu karakter

    char nilai = 'A';
    char inisial = 'T';

    printf("nilai ulanganan ku adalah %c\n", nilai);
    printf("inisial depan namaku adalah %c\n", inisial);

    //variable char[] sama seperti char namun ini bisa menyimpan lebih dari 1 karakter
    char namaku[] = "Tora";
    char makanan[] = "Nasi";
    char minuman[] = "Air";

    printf("halo namaku adalah %s\n", namaku);
    printf("aku suka makan %s untuk sarapan\n", makanan);
    printf("setelah sarapan aku minum segelas %s \n", minuman);

    //variable bool atau booleans adalah variable yng menyimpan dalam bentuk false atau true
    bool sarapan = true;
    bool minum = false;

    printf("apabila output nya 1 berarti true dan jika 0 false, contoh true adalah %d, dan false adalah %d\n", sarapan, minum);
    return 0;
}
