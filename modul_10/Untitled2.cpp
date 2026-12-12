#include <iostream>

int total(const int* data, int n) {
	int jumlah = 0;
	for (int i = 0;i<n; ++i) {
		jumlah += data[i];
	}
	return jumlah;
}

void kaliDua(int*data, int n) {
	for (int i = 0; i < n; ++i) {
		data[i] *= 2;
	}
}

void cetak(const int* data, int n) {
	for (int i = 0; i < n; ++i) {
	}
	std::cout << '\n';
}

int main() {
	int nilai[] = {5, 10, 15, 20};
	int n = sizeof(nilai) / sizeof(nilai[0]);
	
	std::cout << "Awal : ";
	cetak(nilai, n);
	std::cout << "Total : " << total(nilai, n) << '\n';
	
	kaliDua(nilai, n);
	std::cout << "x2 : ";
	cetak(nilai, n);
	std::cout << "Total : " << total(nilai, n) << '\n';
	
	return 0;
}