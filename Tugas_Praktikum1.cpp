#include <iostream>
using namespace std;

int main() {
    int angka[100];     // data yang dimasukkan
    int panjang[100];   // panjang LIS yang berakhir di tiap angka
    int asal[100];      // simpan indeks sebelumnya (buat nelusuri hasil)
    int hasil[100];     // isi subsequence akhir
    int n = 0;
    int pilih;

    while (true) {
        cout << "\n=== LIS (Largest Increasing Subsequence) ===\n";
        cout << "1. Input angka sendiri\n";
        cout << "2. Pakai contoh data\n";
        cout << "3. Cari LIS\n";
        cout << "0. Keluar\n";
        cout << "Pilih: ";
        cin >> pilih;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Input harus angka!\n";
            continue;
        }

        if (pilih == 0) {
            cout << "Selesai, terima kasih!\n";
            break;
        }
        else if (pilih == 1) {
            cout << "Mau berapa angka? (1-100): ";
            cin >> n;
            if (cin.fail() || n < 1 || n > 100) {
                cin.clear();
                cin.ignore(1000, '\n');
                n = 0;
                cout << "Jumlah tidak valid!\n";
                continue;
            }
            for (int i = 0; i < n; i++) {
                cout << "Angka ke-" << i + 1 << ": ";
                cin >> angka[i];
                if (cin.fail()) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    n = 0;
                    cout << "Input salah, ulangi dari menu!\n";
                    break;
                }
            }
        }
        else if (pilih == 2) {
            int contoh[] = {10, 22, 9, 33, 21, 50, 41, 60, 80};
            n = 9;
            for (int i = 0; i < n; i++) {
                angka[i] = contoh[i];
            }
            cout << "Data contoh dimuat: ";
            for (int i = 0; i < n; i++) cout << angka[i] << " ";
            cout << endl;
        }
        else if (pilih == 3) {
            if (n == 0) {
                cout << "Data masih kosong, isi dulu!\n";
                continue;
            }

            // isi awal
            for (int i = 0; i < n; i++) {
                panjang[i] = 1;
                asal[i] = -1;
            }

            // cek semua pasangan (i, j)
            for (int i = 1; i < n; i++) {
                for (int j = 0; j < i; j++) {
                    if (angka[j] < angka[i] && panjang[j] + 1 > panjang[i]) {
                        panjang[i] = panjang[j] + 1;
                        asal[i] = j;
                    }
                }
            }

            // cari panjang terbesar
            int maks = 0;
            int idx = 0;
            for (int i = 0; i < n; i++) {
                if (panjang[i] > maks) {
                    maks = panjang[i];
                    idx = i;
                }
            }

            // telusuri balik buat dapetin isinya
            int k = 0;
            while (idx != -1) {
                hasil[k] = angka[idx];
                k++;
                idx = asal[idx];
            }

            cout << "\nPanjang LIS = " << maks << endl;
            cout << "Subsequence : ";
            for (int i = k - 1; i >= 0; i--) {
                cout << hasil[i];
                if (i != 0) cout << " -> ";
            }
            cout << endl;
        }
        else {
            cout << "Menu tidak ada!\n";
        }
    }

    return 0;
}