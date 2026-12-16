#include <fstream>
#include <iostream>

int main() {
    std::ofstream out("contoh_long.txt", std::ios::app);

    if (!out.is_open()) {
        std::cout << "Gagal membuka berkas.\n";
        return 1;
    }

    out << "Aktivitas baru ditambahkan\n";
    out.close();

    std::cout << "Satu baris ditambahkan  ke contoh_log.txt\n";
    return 0;
}