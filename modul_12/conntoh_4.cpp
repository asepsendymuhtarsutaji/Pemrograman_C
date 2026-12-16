#include <fstream>
#include <iostream>
#include <sstream>
#include <string>

int main() {
    std::ofstream buat("contoh_hitung.txt");
    buat << "Pemrograman C++ itu menyenangkan\n";
    buat << "File IO memungkinkan data disimpan\n";
    buat << "Selesai\n";
    buat.close();

    std::ifstream in("contoh_hitung.txt");
    if (!in.is_open()) {
        std::cout << "Gagal membuka berkas.\n";
        return 1;
    }

    int baris = 0;
    int kata = 0;
    std::string teks;

    while (std::getline(in, teks)) {
        ++baris;
        std::istringstream ss(teks);
        std::string potongan;
        while (ss >> potongan) {
            ++kata;
        }
    }

    std::cout << "Baris: " << baris << '\n';
    std::cout << "Kata : " << kata << '\n';
    return 0;
}