#include <iostream>
#include <string>

enum class Status {
    Aktif,
    Cuti,
    Lulus
};

struct Mahasiswa {
    std::string nama;
    Status status;
};

const char* labelStatus(Status s) {
    switch (s) {
        case Status::Aktif: return "Aktif";
        case Status::Cuti: return "Cuti";
        case Status::Lulus: return "Lulus";
    }
    return "Tidak diketahui";
}

int main() {
    Mahasiswa a{"Budi", Status::Aktif};
    Mahasiswa b{"Siti", Status::Cuti};
    Mahasiswa C{"Andi", Status::Lulus};

    std::cout << a.nama << ": " << labelStatus(a.status) << '\n';
    std::cout << b.nama << ": " << labelStatus(b.status) << '\n';
    std::cout << C.nama << ": " << labelStatus(C.status) << '\n';

    return 0;
}