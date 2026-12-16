#include <iostream>

int** buatMatriks(int baris, int kolom) {
	int** m = new int*[baris];
	for (int i = 0; i < baris; ++i) {
		m[i] = new int[kolom]();
	}
	return m;
}

void isi(int** m, int baris, int kolom) {
	int nilai = 1;
	for (int i = 0; i < baris; ++i) {
		for (int j = 0; j < kolom; ++j) {
			m[i][j] = nilai++;
		}
	}
}

void cetak(int** m, int baris, int kolom) {
	for (int i = 0; i < baris; ++i) {
		for (int j = 0; j < kolom; ++j) {
			std::cout << m[i][j] << '\t';
		}
		std::cout << '\n';
	}
}

int** transpose(int** m, int baris, int kolom) {
	int** hasil = buatMatriks(kolom,baris);
	for (int i = 0; i < baris; ++i) {
		for (int j = 0; j < kolom; ++j) {
			hasil[j][i] = m[i][j];
		}
	}
	return hasil;
}

void hapus(int**& m, int baris) {
	for (int i = 0; i < baris; ++i) {
		delete[] m[i];
	}
	delete[] m;
	m = nullptr;
}

int main() {
	int baris = 3;
	int kolom = 4;
	
	int** asli = buatMatriks(baris, kolom);
	isi(asli, baris, kolom);
	
	std::cout << "Asli (" << baris << " x " << kolom << "):\n";
	cetak(asli, baris, kolom);
	
	int** hasil = transpose(asli, baris, kolom);
	std::cout << "\nTranspose (" <<kolom << " x " << baris << "):\n";
	cetak(hasil, kolom, baris);
	
	hapus(asli, baris);
	hapus(hasil, kolom);
	
	return 0;
}