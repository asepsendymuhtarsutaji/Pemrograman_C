#include <fstream>
#include <iomanip>
#include <iostream>

struct Rekaman {
    int id;
    double nilai;
};

int main() {
    const char* namaBerkas ="contoh_update.dat";

    {
        std::ofstream out(namaBerkas, std::ios::binary | std::ios::trunc);
        Rekaman data[] ={{1,70.0}, {2, 80.0}, {3, 90.0}};
    }

    std::fstream file(namaBerkas, std::ios::in | std::ios::out | std::ios::binary);
    if (!file.is_open()) {
        std::cout << "Gagal membuka berkas.\n";
        return 1;
    }

    int target = 2;
    Rekaman baru{target, 95.0};
    file.seekp((target - 1) * static_cast<std::streamoff>(sizeof(Rekaman)));
    file.write(reinterpret_cast<const char*>(&baru), sizeof(Rekaman));
    file.seekg(0);

    Rekaman r;
    while (file.read(reinterpret_cast<char*>(&r), sizeof(Rekaman))) {
        std::cout << r.id << ": " << std::fixed << std::setprecision(1)
                  <<r.nilai << '\n';
    }

    return 0;

}