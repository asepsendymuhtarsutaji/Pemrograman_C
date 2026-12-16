#include <algorithm>
#include <iomanip>
#include <iostream>
#include <limits>
#include <string>

struct Mahasiswa {
    std::string nim;
    std::string nama;
    double ipk;
};

void isi(Mahasiswa* data, int n) {
    for (int i = 0; i < n; ++i) {
        std::cout << "\nMahasiswa ke-" << (i + 1) << '\n';
        std::cout << "NIM : ";
        std::getline(std::cin, data[i].nim);
        std::cout << "Nama: ";
        std::getline(std::cin, data[i].nama);
        std::cout << "IPK : ";
        std::cin >> data[i].ipk;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

void cetak(const Mahasiswa* data, int n) {
    std::cout << std::left << std::setw(10) << "NIM"
              << std::setw(20) << "Nama"
              << std::right << std::setw(6) << "IPK" << '\n';
    for (int i = 0; i < n; ++i) {
        std::cout << std::left << std::setw(10) << data[i].nim
                  << std::setw(20) << data[i].nama
                  << std::right << std::setw(6) << std::fixed << std::setprecision(2) << data[i].ipk << '\n';
    }
}

double rataIpk(const Mahasiswa* data, int n) {
    double total = 0.0;
    for (int i = 0; i < n; ++i) {
        total += data[i].ipk;
    }
    return n == 0 ? 0.0 : total / n;
}

void urutIpk(Mahasiswa* data, int n) {
    std::sort(data, data + n, [](const Mahasiswa& a, const Mahasiswa& b) {
        return a.ipk > b.ipk;
    });
}

int cariNim(const Mahasiswa* data, int n, const std::string& nim) {
    for (int i = 0; i < n; ++i) {
        if (data[i].nim == nim) {
            return i;
        }
    }
    return -1;
}

int main() {
    int n;
    std::cout << "Banyak mahasiswa: ";
    std::cin >> n;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    if (n <= 0) {
        std::cout << "n harus positif.\n";
        return 1;
    }

    Mahasiswa* data = new Mahasiswa[n];
    isi(data, n);

    std::cout << "\nData awal:\n";
    cetak(data, n);

    std::cout << "Rata-rata IPK: " << std::fixed << std::setprecision(2) << rataIpk(data, n) << '\n';

    urutIpk(data, n);
    std::cout << "\nSetelah diurutkan (IPK menurun):\n";
    cetak(data, n);

    std::string target;
    std::cout << "\nCari NIM: ";
    std::getline(std::cin, target);

    int idx = cariNim(data, n, target);
    if (idx == -1) {
        std::cout << "Tidak ditemukan.\n";
    } else {
        std::cout << "Ditemukan: " << data[idx].nama << " (IPK " << data[idx].ipk << ")\n";
    }

    delete[] data;
    data = nullptr;
    return 0;
}