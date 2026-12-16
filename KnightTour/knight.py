
import random

n = 8

gerak = [
    (-2, -1), (-2, 1),
    (-1, -2), (-1, 2),
    (1, -2), (1, 2),
    (2, -1), (2, 1)
]


# cek posisi yang masih kosong
def valid(x, y, papan):
    return 0 <= x < n and 0 <= y < n and papan[x][y] == 0


# hitung pilihan gerakan berikutnya
def hitung(x, y, papan):
    total = 0

    for dx, dy in gerak:
        nx = x + dx
        ny = y + dy

        if valid(nx, ny, papan):
            total += 1

    return total


# cek apakah bisa kembali ke posisi awal
def tutup(x, y, ax, ay):
    dx = abs(x - ax)
    dy = abs(y - ay)

    return (dx == 2 and dy == 1) or (dx == 1 and dy == 2)


# mencari perjalanan kuda
def cari(ax, ay, jenis):
    for percobaan in range(50000):
        papan = [[0] * n for _ in range(n)]
        papan[ax][ay] = 1

        jalur = [(ax, ay)]
        x, y = ax, ay

        while len(jalur) < 64:
            pilihan = []

            for dx, dy in gerak:
                nx = x + dx
                ny = y + dy

                if valid(nx, ny, papan):
                    jumlah = hitung(nx, ny, papan)
                    pilihan.append((jumlah, nx, ny))

            if not pilihan:
                break

            # pilih kotak dengan gerakan lanjutan paling sedikit
            nilai = min(p[0] for p in pilihan)
            pilihan = [p for p in pilihan if p[0] == nilai]

            jumlah, nx, ny = random.choice(pilihan)

            papan[nx][ny] = len(jalur) + 1
            jalur.append((nx, ny))

            x, y = nx, ny

        # cek apakah perjalanan berhasil
        if len(jalur) == 64:
            if jenis == 1 or tutup(x, y, ax, ay):
                return papan, jalur

    return None, None


# tampilkan papan
def tampil(papan):
    for baris in papan:
        for angka in baris:
            print(f"{angka:2}", end=" ")
        print()


# input
jenis = int(input("1. Open Tour\n2. Closed Tour\nPilih: "))
ax = int(input("Baris awal (1-8): ")) - 1
ay = int(input("Kolom awal (1-8): ")) - 1

if jenis not in [1, 2] or not (0 <= ax < 8 and 0 <= ay < 8):
    print("Input tidak valid")

else:
    papan, jalur = cari(ax, ay, jenis)

    if papan is not None:
        print("\nSolusi ditemukan")

        if jenis == 1:
            print("Open Tour")
        else:
            print("Closed Tour")

        print("\nPapan catur:")
        tampil(papan)

        print("\nUrutan perjalanan:")

        for i, posisi in enumerate(jalur, 1):
            print(i, ":", (posisi[0] + 1, posisi[1] + 1))

    else:
        print("Solusi belum ditemukan")
