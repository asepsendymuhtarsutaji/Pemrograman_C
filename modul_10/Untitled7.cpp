#include <iostream>

const int KOLOM = 4;

void cetak(int m[][KOLOM], int baris) {
	for (int i = 0; i < baris; ++i) {
		for (int j = 0; j < KOLOM; ++j) {
			std::cout << m[i][j] << '\t';
		}
		std::cout << '\n';
	}
}

int total(int m[][KOLOM], int baris) {
	int jumlah = 0;
	for (int i = 0; i < baris; ++i) {
		for (int j = 0; j < KOLOM; ++j) {
			jumlah += m[i][j];
		}
	}
	return jumlah;
}

int main() {
	int matriks[3][KOLOM] = {
		{1, 2, 3, 4},
		{5, 6, 7, 8},
		{9, 10, 11, 12}
	};
	
	std::cout << "Matriks:\n";
	cetak(matriks, 3);
	std::cout << "Total = " <<total(matriks,3) << '\n';
	
	return 0;
}