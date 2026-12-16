#include <iostream>
#include <string>

struct Mahasiswa {
    std::string nim;
    std::string nama;
    double ipk;
};

int main() {
    Mahasiswa m{"2026001", "Budi", 3.75};
    Mahasiswa* p = &m;

    std::cout << "Lewati objek : " << m.nama << '\n';
    std::cout << "Lewati pointer : " << p->nama << '\n';
    std::cout << "Bentuk lain    : " << (*p).nama << '\n';

    p->ipk = 3.85;
    std::cout << "IPK baru : " << m.ipk << '\n';

    return 0;
}