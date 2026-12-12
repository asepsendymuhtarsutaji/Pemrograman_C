#include <iostream>

int* buatArray(int n) {
	if (n <= 0){
		return nullptr;
	}
	return new int[n]();
}

void isiArray(int* data, int n) {
 	for (int i = 0; i < n; ++i) {
 		data[i] = (i + 1) * 5;
 	}
}

void cetakArray(const int* data, int n) {
	for (int i = 0;i<n; ++i){
		std::cout << data[i] << ' ';
	}
	std::cout << '\n';
}

int totalArray(const int* data, int n) {
	int total = 0;
	for (int i = 0; i < n; ++i) {
		total += data[i];
	}
	return total;
}

void hapusArray(int*& data) {
	delete[] data;
	data = nullptr;
}

int main() {
	int n;
	std::cout << "Banyak elemen: ";
	std::cin >> n;
	
	int* data = buatArray(n);
	if (data == nullptr) {
		std::cout << "Alokasi gagal atau n tidak sah.\n";
		return 1;
	}
	
	isiArray(data, n);
	std::cout << "Isi: ";
	cetakArray(data, n);
	std::cout << "Total: " <<totalArray(data, n) << '\n';
	
	hapusArray(data);
	std::cout << "Setelah dihapus, data == nullptr? "
			  <<(data == nullptr? "ya" : "tidak") << '\n';
	
	return 0;
}