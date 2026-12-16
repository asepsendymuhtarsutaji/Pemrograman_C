#include <iomanip>
#include <iostream>
#include <limits>
#include <new>

using namespace std;

const int MIN_BARIS = 1;
const int MAX_BARIS = 40;
const int MIN_KOLOM = 1;
const int MAX_KOLOM = 40;
const int MIN_PIKSEL = 0;
const int MAX_PIKSEL = 255;

int jepitPiksel(int nilai) {
    if (nilai < MIN_PIKSEL) return MIN_PIKSEL;
    if (nilai > MAX_PIKSEL) return MAX_PIKSEL;
    return nilai;
}

void bersihkanBufferInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int bacaInputValid(const char* pesan, int batasBawah, int batasAtas) {
    int nilai = 0;
    while (true) {
        cout << pesan;
        if (cin >> nilai && nilai >= batasBawah && nilai <= batasAtas) {
            return nilai;
        }
        cout << "[Error] Masukkan bilangan bulat antara "
             << batasBawah << " hingga " << batasAtas << ".\n";
        bersihkanBufferInput();
    }
}

void bebaskanCitra(int**& citra, int baris) {
    if (citra == nullptr) return;
    for (int i = 0; i < baris; ++i) {
        delete[] citra[i];
        citra[i] = nullptr;
    }
    delete[] citra;
    citra = nullptr;
}

int** alokasiCitra(int baris, int kolom) {
    if (baris < MIN_BARIS || baris > MAX_BARIS || kolom < MIN_KOLOM || kolom > MAX_KOLOM) {
        return nullptr;
    }

    int** citra = nullptr;
    try {
        citra = new int*[baris];
        for (int i = 0; i < baris; ++i) {
            citra[i] = nullptr;
        }
        for (int i = 0; i < baris; ++i) {
            citra[i] = new int[kolom];
            for (int j = 0; j < kolom; ++j) {
                citra[i][j] = 0;
            }
        }
    } catch (const bad_alloc&) {
        bebaskanCitra(citra, baris);
        return nullptr;
    }

    return citra;
}

void isiCitra(int** citra, int baris, int kolom) {
    if (citra == nullptr) return;
    cout << "\nMasukkan nilai piksel (0-255) untuk citra " << baris << "x" << kolom << ":\n";
    for (int i = 0; i < baris; ++i) {
        for (int j = 0; j < kolom; ++j) {
            int nilai = 0;
            cout << "  Piksel [" << i << "][" << j << "] : ";
            while (!(cin >> nilai) || nilai < MIN_PIKSEL || nilai > MAX_PIKSEL) {
                cout << "  [Error] Nilai harus 0-255. Ulangi [" << i << "][" << j << "] : ";
                bersihkanBufferInput();
            }
            citra[i][j] = nilai;
        }
    }
}

void tampilkanCitra(const int* const* citra, int baris, int kolom) {
    if (citra == nullptr) {
        cout << "Citra tidak tersedia.\n";
        return;
    }
    cout << "\n--- Matriks Citra Grayscale (" << baris << "x" << kolom << ") ---\n";
    for (int i = 0; i < baris; ++i) {
        for (int j = 0; j < kolom; ++j) {
            cout << setw(4) << citra[i][j];
        }
        cout << '\n';
    }
}

// Operasi 1: Invers (255 - piksel)
void inversCitra(int** citra, int baris, int kolom) {
    if (citra == nullptr) return;
    for (int i = 0; i < baris; ++i) {
        for (int j = 0; j < kolom; ++j) {
            citra[i][j] = jepitPiksel(MAX_PIKSEL - citra[i][j]);
        }
    }
}

void ubahKecerahan(int** citra, int baris, int kolom, int delta) {
    if (citra == nullptr) return;
    for (int i = 0; i < baris; ++i) {
        for (int j = 0; j < kolom; ++j) {
            citra[i][j] = jepitPiksel(citra[i][j] + delta);
        }
    }
}

void thresholdCitra(int** citra, int baris, int kolom, int ambang) {
    if (citra == nullptr) return;
    for (int i = 0; i < baris; ++i) {
        for (int j = 0; j < kolom; ++j) {
            citra[i][j] = (citra[i][j] >= ambang) ? MAX_PIKSEL : MIN_PIKSEL;
        }
    }
}

void flipHorizontal(int** citra, int baris, int kolom) {
    if (citra == nullptr) return;
    for (int i = 0; i < baris; ++i) {
        int kiri = 0;
        int kanan = kolom - 1;
        while (kiri < kanan) {
            int sementara = citra[i][kiri];
            citra[i][kiri] = citra[i][kanan];
            citra[i][kanan] = sementara;
            ++kiri;
            --kanan;
        }
    }
}

void tampilkanStatistik(const int* const* citra, int baris, int kolom) {
    if (citra == nullptr || baris <= 0 || kolom <= 0) {
        cout << "Data citra tidak valid untuk statistik.\n";
        return;
    }

    int nilaiMin = citra[0][0];
    int nilaiMaks = citra[0][0];
    long long total = 0;

    for (int i = 0; i < baris; ++i) {
        for (int j = 0; j < kolom; ++j) {
            int piksel = citra[i][j];
            if (piksel < nilaiMin) nilaiMin = piksel;
            if (piksel > nilaiMaks) nilaiMaks = piksel;
            total += piksel;
        }
    }

    double rataRata = static_cast<double>(total) / static_cast<double>(baris * kolom);
    cout << "\n--- Statistik Citra ---\n";
    cout << "Minimum   : " << nilaiMin << '\n';
    cout << "Maksimum  : " << nilaiMaks << '\n';
    cout << fixed << setprecision(2);
    cout << "Rata-rata : " << rataRata << '\n';
}

void tampilkanMenu() {
    cout << "\n=== MENU PENGOLAHAN CITRA GRAYSCALE ===\n";
    cout << "1. Tampilkan Citra\n";
    cout << "2. Invers Citra\n";
    cout << "3. Ubah Kecerahan\n";
    cout << "4. Threshold\n";
    cout << "5. Flip Horizontal\n";
    cout << "6. Tampilkan Statistik\n";
    cout << "7. Input Ulang Nilai Piksel\n";
    cout << "0. Keluar\n";
}

int main() {
    int baris = bacaInputValid("Masukkan jumlah baris (1-40) : ", MIN_BARIS, MAX_BARIS);
    int kolom = bacaInputValid("Masukkan jumlah kolom (1-40) : ", MIN_KOLOM, MAX_KOLOM);

    int** citra = alokasiCitra(baris, kolom);
    if (citra == nullptr) {
        cerr << "[Fatal] Gagal mengalokasikan memori untuk citra.\n";
        return 1;
    }

    isiCitra(citra, baris, kolom);

    int pilihan = -1;
    do {
        tampilkanMenu();
        pilihan = bacaInputValid("Pilih menu (0-7): ", 0, 7);

        switch (pilihan) {
            case 1:
                tampilkanCitra(citra, baris, kolom);
                break;
            case 2:
                inversCitra(citra, baris, kolom);
                cout << "Operasi invers berhasil diterapkan.\n";
                tampilkanCitra(citra, baris, kolom);
                break;
            case 3: {
                int delta = bacaInputValid("Masukkan delta kecerahan (-255 s.d. 255): ", -MAX_PIKSEL, MAX_PIKSEL);
                ubahKecerahan(citra, baris, kolom, delta);
                cout << "Operasi kecerahan berhasil diterapkan.\n";
                tampilkanCitra(citra, baris, kolom);
                break;
            }
            case 4: {
                int ambang = bacaInputValid("Masukkan nilai ambang threshold (0-255): ", MIN_PIKSEL, MAX_PIKSEL);
                thresholdCitra(citra, baris, kolom, ambang);
                cout << "Operasi threshold berhasil diterapkan.\n";
                tampilkanCitra(citra, baris, kolom);
                break;
            }
            case 5:
                flipHorizontal(citra, baris, kolom);
                cout << "Operasi flip horizontal berhasil diterapkan.\n";
                tampilkanCitra(citra, baris, kolom);
                break;
            case 6:
                tampilkanStatistik(citra, baris, kolom);
                break;
            case 7:
                isiCitra(citra, baris, kolom);
                break;
            case 0:
                cout << "Keluar dari program...\n";
                break;
            default:
                break;
        }
    } while (pilihan != 0);

    bebaskanCitra(citra, baris);
    return 0;
}