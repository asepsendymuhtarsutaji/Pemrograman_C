#include <iostream>
#include <string>

struct  Mahasiswa {
    std::string nama;
    int nilai[5];
};

double rataRata(const Mahasiswa& m) {
    int total = 0;
    for (int i = 0; i < 5; ++i) {
        total += m.nilai[i];
    }
    return static_cast<double>(total) / 5;
}

int main() {
    Mahasiswa m{"Budi", {80, 85, 90, 75, 95}};

    std::cout << "Nilai " << m.nama << ": ";
    for (int i = 0; i < 5; ++i) {
        std::cout << m.nilai[i] << " ";
    }
    std::cout << "\nrata-rata: " << rataRata(m) << std::endl;

    return 0;
}