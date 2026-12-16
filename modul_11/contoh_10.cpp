#include <iostream>
#include <string>

struct Mahasiswa {
    std::string nim;
    std::string nama;
    double ipk;
};

int cariNim(const Mahasiswa* data, int n, const std::string& nim) {
    for (int i = 0; i < n; ++i) {
        if (data[i].nim == nim) {
            return i;
        }
    }
    return -1;
}

int main() {
    Mahasiswa data[] = {
        {"2026001", "Budi", 3.75},
        {"2026002", "Siti", 3.90},
        {"2026003", "Andi", 3.40}
    };
    int n = sizeof(data) / sizeof(data[0]);
    
    std::string target;
    std::cout << "Cari NIM: ";
    
}