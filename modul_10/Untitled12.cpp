#include <iostream>

int indeks(int i, int j, int kolom) {
	return i * kolom + j;
}

void isi(int* data, int baris, int kolom) {
	for (int i = 0; i < baris; ++i) {
		for (int j = 0; j < kolom; ++j) {
			data[indeks(i, j, kolom)] = i + j;
		}
	}
}

void cetak(const int* data, int baris, int kolom) {
	for (int i = 0; i < baris; ++i) {
		for (int j = 0; j < kolom; ++j) {
			std::cout << data[indeks(i, j, kolom)] << '\t';
		}
		std::cout << '\n';
	}
}

int main() {
	int baris = 3;
	int kolom = 4;
	
	int* data = new int[baris * kolom]();
	isi(data, baris, kolom);
	
	std::cout << "Matriks kontigu:\n";
	cetak(data, baris, kolom);
	
	std::cout << "Alamat awal : " << data << '\n';
	std::cout << "data[1][2] = " << data[indeks(1, 2, kolom)] << '\n';
	
	delete[] data;
	data = nullptr;
	
	return 0;
}