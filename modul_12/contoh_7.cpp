#include <fstream>
#include <iostream>
#include <sstream>
#include <string>

int main() {
    std::ifstream in("contoh_data.csv");
    if (!in.is_open()) {
        std::cout << "Berkas CSV tidak ditemukan.\n";
        return 1;
    }

    std::string baris;
    bool header = true;

    while (std::getline(in, baris)) {
        if (header) {
            header = false;
            std::cout << "Header: " << baris << '\n';
            continue;
        }

        std::istringstream ss(baris);
        std::string nama, umur, kota;

        std::getline(ss, nama, ',');
        std::getline(ss, umur, ',');
        std::getline(ss, kota, ',');

        std::cout << "Nama=" << nama
                  << ", umur=" <<umur
                  << ", kota=" <<kota<< '\n';
    }

    return 0;
}