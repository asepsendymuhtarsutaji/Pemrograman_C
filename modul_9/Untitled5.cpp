#include <iostream>

void tukar(int* a, int* b) {
	if (a == nullptr || b == nullptr) {
		return;
	}
	int sementara = *a;
	*a = *b;
	*b = sementara;
}
bool bagi (int a, int b, int* hasil) {
	if (b == 0 || hasil == nullptr) {
		return false;
	}
	*hasil = a / b;
	return true;
}
int jumlahArray(const int* data, int n) {
	int total = 0;
	for ( int i = 0; i < n; ++i) {
		total += data[i];
	}
	return total;
}

int main() {
	int x = 3, y = 8;
	std::cout << "Sebelum: x=" << x << " y=" << y << '\n';
	tukar (&x, &y);
	std::cout << "Sesudah: x=" << x << " y=" << y << '\n';
	
	int hasil = 0;
	if (bagi(17, 5, &hasil)) {
		std::cout << "17 / 5 = " << hasil << '\n';
	}
	if (!bagi(10, 0, &hasil)) {
		std::cout << "Pembagian oleh nol ditolak.\n";
	}
	
	int nilai[] = {70, 80, 90};
	std::cout << "Jumlah array = " << jumlahArray(nilai, 3) << '\n';
	
	return 0;
}