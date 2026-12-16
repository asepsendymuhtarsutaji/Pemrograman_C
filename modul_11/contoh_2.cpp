#include <iostream>
#include <string>

struct Mahasiswa {
    std::string nim;
    std::string nama;
    int umur;
    double ipk;
};

int main() {
    Mahasiswa m1{"2026001", "budi", 20, 3.75};
    Mahasiswa m2{"2026002", "Siti", 19, 3.90};
    Mahasiswa m3{};

    std::cout << m1.nim << ' ' << m1.nama << ' ' << m1.ipk << '\n';
    std::cout << m2.nim << ' ' << m2.nama << ' ' << m2.ipk << '\n';
    std::cout << "m3: umur=" << m3.umur << " ipk=" << m3.ipk << '\n';
    std::cout << "m3: nama=[" << m3.nama << "]\n";

    return 0;
}