#include <algorithm>
#include <iomanip>
#include <iostream>
#include <limits>
#include <string>

struct Buku {
    std::string kode;
    std::string judul;
    std::string penulis;
    int tahun;
    int stok;
};

// Membersihkan sisa karakter pada buffer input
void bersihkanBuffer() {
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

// Memeriksa apakah kode buku sudah ada pada array data[0..terisi-1]
bool kodeSudahAda(const Buku* data, int terisi, const std::string& kode) {
    for (int i = 0; i < terisi; ++i) {
        if (data[i].kode == kode) {
            return true;
        }
    }
    return false;
}

// Membaca string yang tidak boleh kosong
std::string bacaStringWajib(const std::string& label) {
    std::string nilai;
    while (true) {
        std::cout << label;
        std::getline(std::cin, nilai);
        if (!nilai.empty()) {
            return nilai;
        }
        std::cout << "Input tidak boleh kosong. Silakan coba lagi.\n";
    }
}

// Membaca bilangan bulat dalam rentang [minVal, maxVal]
int bacaIntRentang(const std::string& label, int minVal, int maxVal) {
    int nilai;
    while (true) {
        std::cout << label;
        if (std::cin >> nilai && nilai >= minVal && nilai <= maxVal) {
            bersihkanBuffer();
            return nilai;
        }
        std::cout << "Input tidak valid. Masukkan angka antara " << minVal
                  << " sampai " << maxVal << ".\n";
        bersihkanBuffer();
    }
}

// 1. Fungsi Input data seluruh buku
void inputBuku(Buku* data, int n) {
    for (int i = 0; i < n; ++i) {
        std::cout << "\n--- Input Buku ke-" << (i + 1) << " ---\n";

        while (true) {
            std::string kodeCalon = bacaStringWajib("Kode Buku : ");
            if (kodeSudahAda(data, i, kodeCalon)) {
                std::cout << "Kode buku sudah digunakan. Masukkan kode unik.\n";
            } else {
                data[i].kode = kodeCalon;
                break;
            }
        }

        data[i].judul = bacaStringWajib("Judul     : ");
        data[i].penulis = bacaStringWajib("Penulis   : ");
        data[i].tahun = bacaIntRentang("Tahun     : ", 1900, 2100);
        data[i].stok = bacaIntRentang("Stok      : ", 0, 1000);
    }
}

// Mencetak satu baris data buku (baca-saja)
void cetakSatuBuku(const Buku& b) {
    std::cout << std::left
              << std::setw(12) << b.kode
              << std::setw(30) << b.judul
              << std::setw(22) << b.penulis
              << std::right
              << std::setw(7) << b.tahun
              << std::setw(7) << b.stok << '\n';
}

// 2. Fungsi Tampilan seluruh buku (baca-saja)
void tampilkanBuku(const Buku* data, int n) {
    if (n <= 0) {
        std::cout << "Tidak ada data buku.\n";
        return;
    }

    std::cout << "\n"
              << std::left
              << std::setw(12) << "Kode"
              << std::setw(30) << "Judul"
              << std::setw(22) << "Penulis"
              << std::right
              << std::setw(7) << "Tahun"
              << std::setw(7) << "Stok" << '\n';
    std::cout << std::string(78, '-') << '\n';

    for (int i = 0; i < n; ++i) {
        cetakSatuBuku(data[i]);
    }
}

// Mencari indeks buku berdasarkan kode (baca-saja); mengembalikan -1 jika tidak ada
int cariIndeksByKode(const Buku* data, int n, const std::string& kode) {
    for (int i = 0; i < n; ++i) {
        if (data[i].kode == kode) {
            return i;
        }
    }
    return -1;
}

// 3. Fungsi Pencarian buku berdasarkan kode (baca-saja)
void cariBuku(const Buku* data, int n) {
    std::string target = bacaStringWajib("Masukkan kode buku yang dicari: ");
    int idx = cariIndeksByKode(data, n, target);
    if (idx == -1) {
        std::cout << "Buku dengan kode \"" << target << "\" tidak ditemukan.\n";
        return;
    }

    std::cout << "\nBuku ditemukan:\n";
    std::cout << "Kode    : " << data[idx].kode << '\n';
    std::cout << "Judul   : " << data[idx].judul << '\n';
    std::cout << "Penulis : " << data[idx].penulis << '\n';
    std::cout << "Tahun   : " << data[idx].tahun << '\n';
    std::cout << "Stok    : " << data[idx].stok << '\n';
}

// 4. Fungsi Peminjaman buku (stok berkurang 1 bila stok > 0)
void pinjamBuku(Buku* data, int n) {
    std::string target = bacaStringWajib("Masukkan kode buku yang ingin dipinjam: ");
    int idx = cariIndeksByKode(data, n, target);
    if (idx == -1) {
        std::cout << "Buku tidak ditemukan.\n";
        return;
    }

    if (data[idx].stok > 0) {
        data[idx].stok -= 1;
        std::cout << "Peminjaman berhasil. Sisa stok \"" << data[idx].judul
                  << "\": " << data[idx].stok << '\n';
    } else {
        std::cout << "Stok habis (0). Buku tidak dapat dipinjam.\n";
    }
}

// 5. Fungsi Pengembalian buku (stok bertambah 1, batas maksimal 1000)
void kembalikanBuku(Buku* data, int n) {
    std::string target = bacaStringWajib("Masukkan kode buku yang ingin dikembalikan: ");
    int idx = cariIndeksByKode(data, n, target);
    if (idx == -1) {
        std::cout << "Buku tidak ditemukan.\n";
        return;
    }

    if (data[idx].stok >= 1000) {
        std::cout << "Stok sudah mencapai batas maksimum (1000).\n";
        return;
    }

    data[idx].stok += 1;
    std::cout << "Pengembalian berhasil. Stok \"" << data[idx].judul
              << "\" sekarang: " << data[idx].stok << '\n';
}

// 6. Fungsi Pengurutan buku berdasarkan tahun menaik (ascending)
void urutkanBerdasarkanTahun(Buku* data, int n) {
    std::sort(data, data + n, [](const Buku& a, const Buku& b) {
        return a.tahun < b.tahun;
    });
    std::cout << "Data buku berhasil diurutkan berdasarkan tahun (menaik).\n";
}

void tampilkanMenu() {
    std::cout << "\n=== MENU MANAJEMEN PERPUSTAKAAN ===\n";
    std::cout << "1. Tampilkan semua buku\n";
    std::cout << "2. Cari buku berdasarkan kode\n";
    std::cout << "3. Pinjam buku\n";
    std::cout << "4. Kembalikan buku\n";
    std::cout << "5. Urutkan buku berdasarkan tahun (menaik)\n";
    std::cout << "0. Keluar\n";
}

int main() {
    int n = 0;
    std::cout << "Masukkan jumlah buku: ";
    if (!(std::cin >> n) || n <= 0) {
        std::cout << "Jumlah buku harus berupa bilangan bulat positif (> 0).\n";
        return 1;
    }
    bersihkanBuffer();

    Buku* data = new Buku[n];
    inputBuku(data, n);

    int pilihan = -1;
    do {
        tampilkanMenu();
        pilihan = bacaIntRentang("Pilih menu (0-5): ", 0, 5);

        switch (pilihan) {
            case 1:
                tampilkanBuku(data, n);
                break;
            case 2:
                cariBuku(data, n);
                break;
            case 3:
                pinjamBuku(data, n);
                break;
            case 4:
                kembalikanBuku(data, n);
                break;
            case 5:
                urutkanBerdasarkanTahun(data, n);
                tampilkanBuku(data, n);
                break;
            case 0:
                std::cout << "Keluar dari program...\n";
                break;
        }
    } while (pilihan != 0);

    delete[] data;
    data = nullptr;
    return 0;
}