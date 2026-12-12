#include <iostream>

void cetakNilai(const int* p) {
	if (p == nullptr) {
		std::cout << "(pointer kosong)\n";
		return;
	}
	std::cout << "Nilai = " << *p << '\n';
}

int main() {
	int* p = nullptr;
	
	if (p == nullptr) {
		std::cout << "p belum menunjuk objek apa pun.\n";
	}
	
	int x = 5;
	p = &x;
	if (p != nullptr) {
		std::cout << "p menunjuk x, *p = " << *p << '\n';
	}
	cetakNilai(p);
	cetakNilai(nullptr);
	
	p = nullptr;
	std::cout << "p dikpspngkan kembali.\n";
	
	return 0;
}