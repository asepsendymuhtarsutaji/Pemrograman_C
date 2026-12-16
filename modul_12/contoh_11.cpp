#include <fstream>
#include <iomanip>
#include <iostream>

struct Rekaman {
    int id;
    char nama[20];
    double nilai;
};

int main() {
    std::ifstream in("contoh_biner.dat", std::ios::binary);
    if (!in.is_open()) {
        std::cout << "Berkas biner tidak ditemukan.\n";
        return 1;
    }

    Rekaman r;
    while (in.read(reinterpret_cast<char*>(&r), sizeof(Rekaman))) {
        std::cout << r.id << " | " << r.nama
                  << " | " << std::fixed << std::setprecision(2)
                  << r.nilai << '\n';
    }

    return 0;
}