#include <fstream>
#include <iostream>
#include <sstream>
#include <string>

int main() {
    std::ofstream buat("contoh_nilai.txt");
    buat << "Budi;85\n";
    buat << "Siti;90\n";
    buat << "Andi;78\n";
    buat.close();

    std::ifstream in{"contoh_nilai.txt"};
    if (!in.is_open()) {
        std::cout << "Gagal membuka berkas\n";
        return 1;
    }

    std::string baris;
    while (std::getline(in, baris)) {
        std::istringstream ss(baris);
        std::string nama;
        std::string nilai;

        std::getline(ss, nama, ';');
        std::getline(ss, nilai, ';');

        std::cout << "Nama: " << nama
                  << "nilai: " << nilai << '\n';
    }

    return 0;
}