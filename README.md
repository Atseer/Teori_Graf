# Tugas Teori Graf
Berisi kode untuk tugas praktikum mata kuliah Teori Graf (Semester 3)

## Anggota Kelompok
| No | Nama | NRP| 
| --- | --- | --- |
| 1 | Kyla Rahma Maulida | 5025251132 |
| 2 | Yesenia Valencia Wibowo | 5025251182 | 
| 3 | Claresta Amelinda Hutauruk | 5025251184 | 
 
# A. Largest Monotonically Increasing Subsequence (LIS)

Program penyelesaian masalah Largest Monotonically Increasing Subsequence (LIS) menggunakan bahasa C++ dengan pendekatan Dynamic Programming pada graf DAG (Directed Acyclic Graph).

Program ini mencari subsequence naik (strictly increasing) terpanjang dari sekumpulan angka, lalu menampilkan panjang dan isi subsequence-nya.

File program: `Tugas_Praktikum1.cpp`

## Fitur

- Menu interaktif
- Input angka sendiri (maksimal 100 angka)
- Data contoh siap pakai
- Menampilkan panjang LIS dan isi subsequence-nya
- Validasi input, sehingga program tidak crash jika pengguna memasukkan huruf atau angka di luar rentang

## Kaitan dengan Teori Graf

Setiap angka dianggap sebagai **node**. Ada **edge** dari `angka[j]` ke `angka[i]` jika `j < i` dan `angka[j] < angka[i]`. Graf yang terbentuk adalah **DAG**, sehingga LIS sama dengan **longest path** pada DAG tersebut.

- Array `panjang[i]` menyimpan panjang path terpanjang yang berakhir di node `i`.
- Array `asal[i]` menyimpan node sebelumnya, dipakai untuk menelusuri balik isi subsequence.
- Kompleksitas waktu: O(n²).

### Visualisasi Graf (data contoh)

![Graf DAG LIS](graf_lis.png)

Jalur berwarna merah adalah longest path, yaitu `10 -> 22 -> 33 -> 50 -> 60 -> 80`.

## Persyaratan

- Compiler C++ (`g++`)
- Visual Studio Code atau terminal
- Tidak memerlukan library tambahan

## Menu Program

| Menu | Fungsi |
|---|---|
| 1 | Input angka sendiri (jumlah angka, lalu angkanya satu per satu) |
| 2 | Memuat data contoh `10 22 9 33 21 50 41 60 80` |
| 3 | Mencari LIS dari data yang sedang dimuat |
| 0 | Keluar dari program |

Menu 1 atau 2 harus dipilih terlebih dahulu sebelum menu 3.

## Contoh Output

Pilih menu `2`, lalu menu `3`:

```
Data contoh dimuat: 10 22 9 33 21 50 41 60 80

Panjang LIS = 6
Subsequence : 10 -> 22 -> 33 -> 50 -> 60 -> 80
```

Contoh input sendiri (menu `1`, jumlah `7`, angka `0 8 4 12 2 10 6`), lalu menu `3`:

```
Panjang LIS = 3
Subsequence : 0 -> 8 -> 12
```

Jika terdapat beberapa LIS dengan panjang yang sama, program menampilkan salah satunya.

## Validasi Input

| Kondisi | Pesan |
|---|---|
| Menu diisi huruf | `Input harus angka!` |
| Menu di luar pilihan | `Menu tidak ada!` |
| Jumlah angka bukan 1 sampai 100 | `Jumlah tidak valid!` |
| Angka yang dimasukkan bukan angka | `Input salah, ulangi dari menu!` |
| Menu 3 dipilih sebelum data diisi | `Data masih kosong, isi dulu!` |

## Pengujian

| No. | Data | Panjang LIS |
|---|---|---|
| 1 | `10 22 9 33 21 50 41 60 80` | 6 |
| 2 | `5 4 3 2 1` | 1 |
| 3 | `1 2 3 4 5` | 5 |
| 4 | `3 3 3 3 3 3` | 1 |
| 5 | `0 8 4 12 2 10 6` | 3 |

## Cara Menjalankan

Program harus **dikompilasi terlebih dahulu** menjadi file executable sebelum bisa dijalankan.

1. Pastikan `g++` sudah terpasang. Cek dengan perintah:

```
g++ --version
```

   Jika belum ada, di Windows pasang MSYS2 (toolchain UCRT64) lalu tambahkan `C:\msys64\ucrt64\bin` ke PATH.

2. Buka folder project di Visual Studio Code, lalu buka terminal.
3. Kompilasi program:

```
g++ Tugas_Praktikum1.cpp -o lis
```

4. Jalankan program:

```
.\lis.exe
```

Di Linux atau macOS, jalankan dengan `./lis`.

Jika terminal PowerShell gagal membuat file `.exe`, kompilasi dan jalankan lewat terminal **MSYS2 UCRT64**:

```
cd /c/Teori_Graf
g++ Tugas_Praktikum1.cpp -o lis
./lis.exe
```

Setiap kali kode `.cpp` diubah, kompilasi ulang terlebih dahulu sebelum menjalankan program.

---

# B. The Knight's Tour

Program penyelesaian masalah The Knight's Tour menggunakan bahasa Python dengan algoritma Backtracking dan Warnsdorff's Rule.

Program ini mencari perjalanan kuda pada papan catur berukuran 8 x 8 sehingga seluruh 64 kotak dapat dikunjungi tanpa mengunjungi kotak yang sama lebih dari satu kali.

## Fitur

- Open Tour
- Closed Tour
- Menentukan posisi awal kuda
- Menampilkan papan catur dengan urutan perjalanan
- Menampilkan koordinat setiap langkah

## Algoritma

Program menggunakan dua metode:

1. Backtracking, untuk mencari jalur perjalanan dan mencoba pilihan lain jika jalur sebelumnya gagal.
2. Warnsdorff's Rule, untuk memprioritaskan kotak yang memiliki kemungkinan gerakan lanjutan paling sedikit.

## Persyaratan

- Python 3
- Visual Studio Code atau terminal
- Tidak memerlukan library tambahan

## Cara Menjalankan

1. Download atau salin project ke komputer.
2. Buka folder project menggunakan Visual Studio Code.
3. Buka terminal.
4. Jalankan perintah berikut:

```
python knight.py
```

Jika perintah tidak berjalan, gunakan:

```
py knight.py
```

## Input Program

Saat program dijalankan, pengguna diminta memasukkan tiga data:

### 1. Jenis Tour

- `1` untuk Open Tour
- `2` untuk Closed Tour

### 2. Baris Awal

Menentukan posisi awal kuda berdasarkan baris papan catur, dengan nilai 1 sampai 8.

### 3. Kolom Awal

Menentukan posisi awal kuda berdasarkan kolom papan catur, dengan nilai 1 sampai 8.

### Contoh Input

```text
1. Open Tour
2. Closed Tour
Pilih: 2
Baris awal (1-8): 1
Kolom awal (1-8): 1
```

Artinya program akan mencari perjalanan Closed Tour dengan posisi awal kuda di baris 1 dan kolom 1.

## Output Program

Jika solusi ditemukan, program akan menampilkan:

1. Status solusi.
2. Jenis perjalanan yang dipilih.
3. Papan catur berisi angka 1 sampai 64.
4. Urutan perjalanan beserta koordinat setiap langkah.

### Contoh Output Open Tour

```
Solusi ditemukan
Open Tour

Papan catur:
 1 16 31 40  3 18 21 56
30 39  2 17 42 55  4 19
15 32 41 46 53 20 57 22
38 29 48 43 58 45 54  5
33 14 37 52 47 60 23 62
28 49 34 59 44 63  6  9
13 36 51 26 11  8 61 24
50 27 12 35 64 25 10  7

Urutan perjalanan:
1 : (1, 1)
2 : (2, 3)
3 : (1, 5)
...
64 : (8, 5)
```

### Contoh Output Closed Tour

```
Solusi ditemukan
Closed Tour

Papan catur:
 1 34  3 18 53 32 13 16
 4 19 64 33 14 17 54 31
41  2 35 52 61 50 15 12
20  5 40 63 36 55 30 49
39 42 37 60 51 62 11 26
 6 21 58 45 56 27 48 29
43 38 23  8 59 46 25 10
22  7 44 57 24  9 28 47

Urutan perjalanan:
1 : (1, 1)
2 : (3, 2)
3 : (1, 3)
...
64 : (2, 3)
```
### Visualisasi menggunakan Closed Tour

![alt text](image.png)

## Perbedaan Open Tour dan Closed Tour

| Open Tour | Closed Tour |
|---|---|
| Kuda mengunjungi seluruh 64 kotak. | Kuda mengunjungi seluruh 64 kotak. |
| Posisi terakhir bebas. | Posisi terakhir harus dapat menyerang posisi awal. |
| Tidak harus kembali ke posisi awal. | Perjalanan membentuk siklus tertutup. |

## Validasi Input

Program melakukan pengecekan terhadap input pengguna.

- Jenis tour hanya menerima pilihan 1 atau 2.
- Baris awal harus berada dalam rentang 1 sampai 8.
- Kolom awal harus berada dalam rentang 1 sampai 8.

Jika input tidak sesuai, program akan menampilkan:

```
Input tidak valid
```

## Pengujian

Beberapa pengujian yang dapat dilakukan:

| No. | Jenis Tour | Baris | Kolom |
|---|---|---|---|
| 1 | Open Tour | 1 | 1 |
| 2 | Open Tour | 4 | 4 |
| 3 | Open Tour | 8 | 8 |
| 4 | Closed Tour | 1 | 1 |
| 5 | Closed Tour | 4 | 4 |
| 6 | Closed Tour | 8 | 8 |


## Kesimpulan

Program The Knight's Tour dibuat untuk mencari solusi perjalanan kuda pada papan catur 8 x 8 menggunakan Backtracking dan Warnsdorff's Rule.

Program mendukung Open Tour dan Closed Tour serta memungkinkan pengguna menentukan posisi awal kuda.
