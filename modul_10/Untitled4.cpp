#include <iostream>

void cetakRentang(const int* begin, const int* end) {
	for (const int* p = begin; p != end; ++p) {
		std::cout << *p << ' ';
	}
	std::cout << '\n';
}

int jumlahRentang(const int* begin, const int* end) {
	int total = 0;
	for (const int* p = begin; p != end; ++p) {
		total += *p;
	}
	return total;
}
int main() {
	int data[]={10, 20, 30, 40, 50, 60};
	int n = sizeof(data)/ sizeof(data[0]);
	
	std::cout << "Seluruh : ";
	cetakRentang(data, data + n);
	
	std::cout << "Indeks 1..3 : ";
	cetakRentang(data + 1, data + 4);
	
	std::cout << "Indeks 3..akhir : ";
	cetakRentang(data + 3, data + n );
	
	std::cout << "Jumlah 1..3 = " << jumlahRentang(data + 1, data + 4) << '\n';
	std::cout << "Rentang kosong: ";
	cetakRentang(data + 2,data + 2);
	
	return 0;
}