#include <fstream>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>

struct Mahasiswa {
    std::string nim;
    std::string nama;
    double ipk;
};

int main() {
    std::ifstream in("contoh_mahasiswa.txt");
    if (!in.is_open()) {
        std::cout << "Berkas tidak ditemukan.\n";
        return 1;
    }

    std::string baris;
    while (std::getline(in, baris)) {
        std::istringstream ss(baris);
        Mahasiswa m;
        std::string ipk;

        std::getline(ss, m.nim, '|');
        std::getline(ss, m.nama, '|');
        std::getline(ss, ipk, '|');
        m.ipk = std::stod(ipk);

        std::cout << std::fixed << std::setprecision(2);
        std::cout << m.nim << " | " << m.nama 
                  << " | " << m.ipk << '\n';
    }

    return 0;
}