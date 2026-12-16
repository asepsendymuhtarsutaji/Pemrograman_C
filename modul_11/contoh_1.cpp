#include <iostream>
#include <string>

struct Mahasiswa {
    std::string nim;
    std::string nama;
    int umur;
    double ipk;
};

int main() {
    Mahasiswa m;
    m.nim = "2026001";
    m.nama = "Budi Santoso";
    m.umur = 20;
    m.ipk = 3.75;

    std::cout << "NIM  : " << m.nim << '\n';
    std::cout << "nama : " << m.nama << '\n';
    std::cout << "Umur : " << m.umur << '\n';
    std::cout << "IPK  : " << m.ipk << '\n';

    return 0;
}