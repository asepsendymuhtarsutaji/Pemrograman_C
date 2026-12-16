#include <iostream>
#include <string>

struct Mahasiswa {
    std::string nim;
    std::string nama;
    double ipk;
};

void urutIpk(Mahasiswa* data, int n) {
    for (int i = 0; i < n; ++i) {
        int maks = i;
        for (int j = i + 1; j < n; ++j) {
            if (data[j].ipk > data[maks].ipk) {
                maks = j;
            }
        }
        Mahasiswa sementara = data[i];
        data[i]=data[maks];
        data[maks]=sementara;
    }
}

void cetak(const Mahasiswa* data, int n) {
    for (int i = 0; i < n; ++i) {
        std::cout << data[i].nim << " | " << data[i].nama
                  << " | " <<data[i].ipk << '\n';
    }
}

int main() {
    Mahasiswa data[] = {
        {"2026001", "Budi", 3.75},
        {"2026002", "Siti", 3.90},
        {"2026003", "Andi", 3.40}
    };
    int n = sizeof(data) / sizeof(data[0]);

    std::cout << "Sebelum:\n";
    cetak(data, n);

    urutIpk(data, n);

    std::cout << "\nSesudah:\n";
    cetak(data, n);

    return 0;
}