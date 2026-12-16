#include <iostream>
#include <string>

struct Alamat {
    std::string jalan;
    std::string kota;
    int kodePos;
};

struct Mahasiswa {
    std:: string nim;
    std::string nama;
    Alamat alamat;
};

int main() {
    Mahasiswa m;
    m.nim = "2026001";
    m.nama = "Budi";
    m.alamat.jalan = "Jl. Merdeka No. 10";
    m.alamat.kota = "Bandung";
    m.alamat.kodePos = 40111;

    std::cout << m.nama << " tinggal di "
              << m.alamat.jalan << ", "
              << m.alamat.kota << " "
              << m.alamat.kodePos << '\n';

    return 0;
}