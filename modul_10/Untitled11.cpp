#include <iostream>

int** buatMatriks(int baris, int kolom) {
	int** m = new int*[baris];
	for (int i = 0; i < baris; ++i) {
		m[i] = new int[kolom]();
	}
	return m;
}

void isi(int** m, int baris, int kolom) {
	for (int i = 0; i < baris; ++i) {
		for (int j = 0; j < kolom; ++j) {
			m[i][j] = (i + 1) * 10 + j;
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
void hapus(int** & m, int baris) {
	for (int i = 0; i < baris; ++i) {
		delete[] m[i];
	}
	delete[] m;
	m = nullptr;
}

int main() {
	int baris = 3;
	int kolom = 4;
	
	int** m = buatMatriks(baris, kolom);
	isi(m, baris, kolom);
	
	std::cout << "Matriks:\n";
	cetak(m, baris, kolom);
	
	hapus(m, baris);
	std::cout << "m kosong? " << (m == nullptr? "ya" : "tidak") << '\n';
	
	return 0;
}