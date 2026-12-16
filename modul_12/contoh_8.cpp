#include <fstream>
#include <iomanip>
#include <iostream>
#include <string>

struct Mahasiswa {
    std::string nim;
    std::string nama;
    double ipk;
};

int main() {
    Mahasiswa data[] = {
        {"2026001", "Budi", 3.75},
        {"2026002", "Siti", 3.90},
        {"2026003", "Andi", 3.40}
    };

    std::ofstream out("contoh_mahasiswa.txt");
    if (!out.is_open()) {
        std::cout << "Gagal membuka berkas.\n";
        return 1;
    }

    for (const Mahasiswa& m : data) {
        out << m.nim << '|' << m.nama << '|'
            << std::fixed << std::setprecision(2) << m.ipk << '\n';
    }

    out.close();
    std::cout << "Record ditulis ke contoh_mahasiswa.txt\n";
    return 0;
}