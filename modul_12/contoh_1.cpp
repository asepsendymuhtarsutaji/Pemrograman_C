#include <fstream>
#include <iostream>

int main() {
    std::ofstream out("contoh_teks.txt");

    if (!out.is_open()) {
        std::cout << "Gagal membuka berkas untuk ditulis.\n";
        return 1;
    }

    out << "Baris pertama\n";
    out<< "Baris kedua\n";
    out<< "Nilai: " << 42 << '\n';

    out.close();
    std::cout << "Data ditulis ke contoh_teks.txt\n";

    return 0;
}