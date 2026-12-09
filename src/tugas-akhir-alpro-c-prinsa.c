#include<stdio.h>
#include<string.h>

#define MAKS 50

struct Data{
    int id;
    char pemilik[50];
    char judul[50];
    int jenis, total, progres, prioritas;
};
struct Data data[MAKS];
int jumlah = 0;
int nomor = 1;
char penggunaAktif[50];

void bacaTeks(char teks[]){
    int i;

    while (1){
        fgets(teks, 50, stdin);

        for(i=0; teks[i] != '\0'; i++){
            if(teks[i] == '\n'){
                teks[i] = '\0';
                break;
            }
        }
        if(teks[0] == '\0'){
            printf("input harus diisi. ulangi: ");
        } else{
            break;
        }
    }
}
int adaHuruf(char teks[]){
    int i;
    for (i=0; teks[i] != '\0'; i++){
        if ((teks[i] >= 'A' && teks[i] <= 'Z') || (teks[i] >= 'a' && teks[i] <= 'z')){
            return 1;
        }
    }
    return 0;
}
int adaIsiJudul(char teks[]){
    int i;
    for (i=0; teks[i] != '\0'; i++){
        if ((teks[i] >= 'A' && teks[i] <= 'Z') ||
            (teks[i] >= 'a' && teks[i] <= 'z') ||
            (teks[i] >= '0' && teks[i] <= '9')){
                return 1;
            }
    }
    return 0;
}

void bacaNama(char nama[]){
    while(1){
        bacaTeks(nama);

        if (adaHuruf(nama)== 0){
            printf("nama tidak valid. ulangi: ");
        } else{
            break;
        }
    }
}

void bacaJudul(char judul[]){
    while(1){
        bacaTeks(judul);

        if (adaIsiJudul(judul) == 0){
            printf("judul tidak valid. ulangi: ");
        } else{
            break;
        }
    }
}
   
int bacaAngka(int min, int max){
    char teks[50];
    int angka;
    char tambahan;

    while(1){
        fgets(teks, 50, stdin);

        if(sscanf(teks, "%d %c", &angka, &tambahan) != 1){
            printf("input harus berupa angka. ulangi: ");
        } else if(angka < min || angka > max){
            printf("pilihan diantara %d sampai %d. ulangi: ", min, max); 
        } else{
            return angka;
        }
    }
}

void bacaDataFile(){
    FILE *file;

    file = fopen("data_tontonan.txt", "r");
    if(file == NULL){
        return;
    }

    while (jumlah < MAKS &&
        fscanf(file, "%49[^|]|%d|%49[^|]|%d|%d|%d|%d\n",
        data[jumlah].pemilik,
        &data[jumlah].id,
        data[jumlah].judul,
        &data[jumlah].jenis,
        &data[jumlah].total,
        &data[jumlah].progres,
        &data[jumlah].prioritas) == 7){
        if(data[jumlah].id >= nomor){
            nomor = data[jumlah].id +1;
        }
        jumlah++;
    }
    fclose(file);
}

void simpanDataFile(){
    FILE *file;
    int i;

    file = fopen("data_tontonan.txt", "w");

    if (file == NULL){
        printf("data gagal disimpan.\n");
        return;
    }
    
    for(i=0; i<jumlah; i++){
        fprintf(file, "%s|%d|%s|%d|%d|%d|%d\n",
            data[i].pemilik,
            data[i].id,
            data[i].judul,
            data[i].jenis,
            data[i].total,
            data[i].progres,
            data[i].prioritas);
    }
    fclose(file);
}

int jumlahPunyaSaya(){
    int i;
    int hitung = 0;

    for(i=0; i < jumlah; i++){
        if(strcmp(data[i].pemilik, penggunaAktif)==0){
            hitung++;
        }
    }
    return hitung;
}

void tambahSatuData(){
    int jenis;

    if(jumlah >= MAKS){
        printf("penyimpanan penuh!\n");
        return;
    }

    data[jumlah].id = nomor;
    strcpy(data[jumlah].pemilik, penggunaAktif);
    
    printf("\nmasukkan judul tonton/baca: ");
    bacaJudul(data[jumlah].judul);

    printf("\npilih jenis:\n ");
    printf("1. film\n");
    printf("2. series\n");
    printf("3. buku\n");

    jenis = bacaAngka(1,3);
    data[jumlah].jenis = jenis;

    if (jenis==1){
        printf("masukan durasi film(dalam menit): ");
    } else if (jenis == 2){
        printf("masukan jumlah episode: ");
    } else {
        printf("masukan jumlah halaman: ");
    }

    data[jumlah].total = bacaAngka(1,100000);
    printf("masukan progres saat ini: ");
    data[jumlah].progres = bacaAngka(0, data[jumlah].total);
    printf("\nprioritas:\n");
    printf("1. rendah\n");
    printf("2. sedang\n");
    printf("3. tinggi\n");
    printf("pilih prioritas: ");

    data[jumlah].prioritas = bacaAngka(1,3);
    jumlah++;
    nomor++;
    simpanDataFile();
    printf("\ndata berhasil ditambahkan\n");
}

void tampilkanData(){
    int i;
    int urut = 1;

    printf("\n===== DAFTAR SAYA =====\n");
    for(i = 0; i < jumlah; i++){
        if(strcmp(data[i].pemilik, penggunaAktif)== 0){
            printf("\ndata ke-%d\n", urut);
            printf("judul   :%s\n", data[i].judul);

            if(data[i].jenis == 1){
                printf("jenis   : film\n");
                printf("durasi  : %d menit\n", data[i].total);
            } else if(data[i].jenis == 2){
                printf("jenis   : series\n");
                printf("episode : %d\n", data[i].total);
            } else {
                printf("jenis   : buku\n");
                printf("halaman : %d\n", data[i].total);
            }
            printf("progres : %d\n", data[i].progres);

            if(data[i].progres == 0){
                printf("status  : belum dimulai\n");
            } else if(data[i].progres == data[i].total){
                printf("status  : selesai\n");
            } else{
                printf("status  : sedang berjalan\n");
            }

            if(data[i].prioritas == 1){
                printf("prioritas : rendah\n");
            } else if(data[i].prioritas == 2){
                printf("prioritas : sedang\n");
            } else {
                printf("prioritas : tinggi\n");
            }
            urut++;
        }
    }
    if(urut == 1){
        printf("belum memiliki data.\n");
    }
}

void ubahProgres(){
    int i;
    int urut = 1;
    int pilihan;

    if(jumlahPunyaSaya() == 0){
        printf("belum ada data yang bisa diubah.\n");
        return;
    }

    tampilkanData();
    printf("\nmasukan nomor data yang ingin diubah: ");
    pilihan = bacaAngka(1, jumlahPunyaSaya());

    for(i = 0; i < jumlah; i++){
        if(strcmp(data[i].pemilik, penggunaAktif) == 0){
            if(urut == pilihan){
                printf("judul: %s\n", data[i].judul);
                printf("masukan progres terbaru: ");
                data[i].progres = bacaAngka(0, data[i].total);

                simpanDataFile();
                printf("progres diperbarui!\n");
                return;
            }
            urut++;
        }
    }
}

void urutkanData(){
    int indeks[MAKS];
    int banyak = 0;
    int i, j, sementara;

    for(i = 0; i < jumlah; i++){
        if(strcmp(data[i].pemilik, penggunaAktif) == 0){
            indeks[banyak] = i;
            banyak++;
        }
    }
    if(banyak == 0){
        printf("data belum dapat diurutkan.\n");
        return;
    }

    //SORTING PRIORITAS
    for(i=0; i< banyak; i++){
        for(j=0; j< banyak - i -1; j++){
            if(data[indeks[j]].prioritas < data[indeks[j+1]].prioritas){
                sementara = indeks[j];
                indeks[j] = indeks [j+1];
                indeks[j+1] = sementara;
            }
        }
    }
    printf("\n===== DATA SESUAI PRIORITAS =====\n");
    for( i = 0; i<banyak; i++){
        printf("%d. %s - prioritas ", i+1, data[indeks[i]].judul);

        if(data[indeks[i]].prioritas == 3){
            printf("tinggi\n");
        } else if (data[indeks[i]].prioritas == 2){
            printf("sedang\n");
        } else{
            printf("rendah\n");
        }
    }
}

void cariData(){
    char cari[50];
    int i;
    int ketemu = 0;

    printf("\nmasukan judul yang ingin dicari: ");
    bacaJudul(cari);

    //SEARCHING DATA
    for (i = 0; i<jumlah; i++){
        if(strcmp(data[i].pemilik, penggunaAktif) == 0 && strcmp(data[i].judul, cari) == 0){
            printf("\ndata ditemukan\n");
            printf("judul   : %s\n", data[i].judul);
            printf("progres :%d dari %d\n", data[i].progres, data[i].total);

            ketemu = 1;
            break;
        }
    }
    if(ketemu == 0){
        printf("judul tidak ditemukan.\n");
    }
}

void rekapData(){
    int i;
    int belum = 0;
    int proses = 0;
    int selesai = 0;
    int prioritasTertinggi = -1;
    int posisi = -1;

    for(i=0; i<jumlah; i++){
        if(strcmp(data[i].pemilik, penggunaAktif) == 0){
                if(data[i].progres == 0){
                    belum++;
                } else if(data[i].progres == data[i].total){
                    selesai++;
                } else {
                    proses++;
                }
                if(data[i].progres<data[i].total && data[i].prioritas > prioritasTertinggi){
                    prioritasTertinggi = data[i].prioritas;
                    posisi = i;
                }
            }
        }
        printf("\n===== REKAP DATA =====\n");
        printf("belum dimulai      : %d\n", belum);
        printf("sedang berlangsung : %d\n", proses);
        printf("selesai            : %d\n", selesai);
        printf("total data         : %d\n", belum + proses + selesai);

        if(posisi != -1){
            printf("\nrekomendasi berikutnya:\n");
            printf("%s\n", data[posisi].judul);
        } else {
            printf("\nsemua data sudah selesai\n");
        }
    }


int main(){
    int pilihan;
    int i;
    int ditemukan = 0;

    bacaDataFile();

    printf("===================================\n");
    printf("     PROGRAM PENCATAT TONTONAN\n");
    printf("===================================\n");
    printf("\nmasukan nama pengguna: ");
    bacaNama(penggunaAktif);
    if(jumlah == 0){
        printf("\nbelum ada data sebelumnya.\n");
        printf("silahkan masukan 5 data pertama.\n");
        for(i=0; i<5; i++){
            if(strcmp(data[i].pemilik, penggunaAktif) == 0){
                ditemukan = 1;
                break;
            }
        }
        if(ditemukan == 1){
            printf("\nselamat datang kembali, %s!\n", penggunaAktif);
        } else {
            printf("\npengguna belum terdaftar.\n");
            printf("kamu adalah pengguna baru.\n");
        }
    }
    do{
        printf("\n======= MENU UTAMA =======\n");
        printf("1. tambah data\n");
        printf("2. lihat semua data\n");
        printf("3. ubah progres\n");
        printf("4. urutkan prioritas\n");
        printf("5. cari judul\n");
        printf("6. lihat rekap data\n");
        printf("0. keluar\n");

        pilihan = bacaAngka(0,6);
        switch(pilihan){
            case 1:
               tambahSatuData();
               break;
            case 2:
               tampilkanData();
               break;
            case 3:
               ubahProgres();
               break;
            case 4:
               urutkanData();
               break;
            case 5:
               cariData();
               break;
            case 6:
               rekapData();
               break;
            case 0:
               simpanDataFile();
               printf("\ndata berhasil disimpan.\n");
               printf("terimakasih\n");
               break;
        }
    } while (pilihan != 0);
    return 0;
}



