#include <iostream>
#include <string>

struct Mahasiswa {
    std::string nim;
    std::string nama;
    double ipk;
};

int main() {
    Mahasiswa kelas[] = {
        {"2026001", "Budi", 3.75},
        {"2026002", "Siti", 3.90},
        {"2026003", "Andi", 3.40}
    };

    int n = sizeof(kelas) / sizeof(kelas[0]);

    for (int i = 0; i < n; ++i) {
        std::cout << kelas[i].nim << " | " 
                  << kelas[i].nama << " | " 
                  << kelas[i].ipk << '\n';
    }

    return 0;
}