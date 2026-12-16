#include <iostream>
#include <limits>
#include <string>

struct Mahasiswa {
    std::string nim;
    std::string nama;
    double ipk;
};

int main() {
    int n;
    std::cout << "Banyak mahasiswa: ";
    std::cin >> n;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    
    if (n <= 0) {
        std::cout << "n harus positif.\n";
        return 1;
}

    Mahasiswa* data = new Mahasiswa[n];

    for (int i = 0; i < n; ++i) {
        std::cout << "Mahasiswa ke-" << (i + 1) << ":\n";
        std::cout << "NIM: ";
        std::getline(std::cin, data[i].nim);
        std::cout << "Nama: ";
        std::getline(std::cin, data[i].nama);
        std::cout << "IPK: ";
        std::cin >> data[i].ipk;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    std::cout << "\nData Mahasiswa:\n";
    for (int i = 0; i < n; ++i) {
        std::cout << data[i].nim << " | "
                  << data[i].nama << " | "
                  << data[i].ipk << '\n';
    }

    delete[] data;
    data = nullptr;
    return 0;
}