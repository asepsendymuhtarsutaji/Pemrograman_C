#include <iostream>

int main() {
	const char* nama[]={"Budi", "Siti", "Andi"};
	int banyakNama = sizeof(nama) / sizeof(nama[0]);
	
	std::cout << "Nama:\n";
	for (int i = 0; i < banyakNama; ++i) {
		std::cout << " " << i << ": " << nama[i]
				  << " (huruf pertama " << *nama[i] << ")\n";
	}
	int a = 1, b = 2, c = 3;
	int* angka[]={&a, &b, &c};
	
	std::cout << "Sebelum: " << a << ' ' << b << ' ' << c << '\n';
	for (int* p : angka) {
		*p += 10;
	}
	std::cout << "Sesudah: " << a << ' ' << b << ' ' << c << '\n';
	
	return 0;
}