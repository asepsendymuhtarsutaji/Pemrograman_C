#include <iostream>
#include <string>

struct Mahasiswa {
    std::string nim;
    std::string nama;
    double ipk;
};

void cetak(const Mahasiswa& m) {
    std::cout << m.nim << " | " << m.nama << " | " << m.ipk << '\n';
}

void naikkanIpk(Mahasiswa& m, double delta) {
    m.ipk += delta;
}

Mahasiswa buatMahasiswa(const std::string& nim,
                        const std::string& nama,
                        double ipk) {
    return Mahasiswa{nim, nama, ipk};
}

int main() {
    Mahasiswa m = buatMahasiswa("2026001", "Budi", 3.75);
    cetak(m);

    naikkanIpk(m, 0.10);
    cetak(m);

    return 0;
}

