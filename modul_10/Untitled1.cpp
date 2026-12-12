#include <iostream>

int main() {
	int data [] = {10, 20, 30, 40, 50};
	int* awal =data;
	int* akhir = data + 5;
	
	std::cout << "Data: ";
	for (int* p = awal; p != akhir; ++p) {
		std::cout << *p << ' ';
	}
	std::cout << '\n';
	
	std::cout << "data[2]     = " << data[2] << '\n';
	std::cout << "(awal + 2)   = " << * (awal + 2) << '\n';
	std::cout << "awal[3]      = " << awal[3] << '\n';
	std::cout << "Banyak elemen = " << (akhir - awal) << '\n';
	
	return 0; 
}