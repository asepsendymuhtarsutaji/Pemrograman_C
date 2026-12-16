#include <fstream>
#include <iostream>

struct Rekaman {
    int id;
    char nama[20];
    double nilai;
};

int main() {
    Rekaman data[] = {
        {1, "Budi", 85.5},
        {2, "Siti", 90.0},
        {3, "Andi", 78.25}
    };

    std::ofstream out("contoh_biner.dat", std::ios::binary);
    if (!out.is_open()) {
        std::cout << "Gagal membuka berkas biner.\n";
        return 1;
    }

    out.write(reinterpret_cast<const char*>(data), sizeof(data));
    out.close();

    std::cout << "Ukuran satu record: " << sizeof(Rekaman) << " byte\n";
    std::cout << "Data biner ditulis ke contoh_biner.dat\n";
    return 0;
}