#include <fstream>
#include <iostream>

int main() {
    std::ofstream out("contoh_data.csv");

    if (!out.is_open()) {
        std::ofstream out("contoh_data.csv");
        return 1;
    }

    out << "nama,umur,kota\n";
    out << "Budi,20,Bandung\n";
    out << "Siti,19,Jakarta\n";
    out << "Andi,21,Surabaya\n";

    out.close();
    std::cout << "CSV ditulis ke contoh_data.csv\n";
    return 0;
}