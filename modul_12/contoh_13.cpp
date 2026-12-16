#include <fstream>
#include <iostream>

int main() {
    std::ifstream sumber("contoh_teks.txt", std::ios::binary);
    if (!sumber.is_open()) {
        std::cout << "Berkas sumber tidak ditemukan.\n";
        return 1;
    }

    std::ofstream tujuan("contoh_salinan.txt", std::ios::binary);
    if (!tujuan.is_open()) {
        std::cout << "Gagal membuat berkas tujuan.\n";
        return 1;
    }

    char buffer[4096];
    while (sumber.read(buffer, sizeof(buffer))) {
        tujuan.write(buffer, sumber.gcount());
    }
    tujuan.write(buffer, sumber.gcount());

    std::cout << "Berkas disalin ke contoh_salinan.txt\n";
    return 0;
}