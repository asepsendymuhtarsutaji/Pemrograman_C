#include <iostream>

int* cariLinear(int* begin, int* end, int target) {
	for (int* p = begin; p != end; ++p) {
		if (*p == target) {
			return p;
		}
	}
	return end;
}

int* cariBiner(int*begin, int* end, int target) {
	int* kiri = begin;
	int* kanan = end;
	
	while (kiri < kanan) {
		int* tengah = kiri + (kanan - kiri) / 2;
		if (*tengah == target) {
			return tengah;
		}
		if (*tengah < target) {
			kiri = tengah + 1;
		} else {
			kanan = tengah;
		}
	}
	return end;
}

int main() {
	int data[] = {5, 10, 13, 14, 29, 37};
	int n = sizeof(data) / sizeof(data[0]);
	int target = 14;
	
	int* linear = cariLinear(data, data + n, target);
	if (linear != data + n) {
		std::cout << "Linear: indeks " << (linear - data)
				  << ", nilai " << *linear << '\n';
	} else {
		std::cout << "Linear: tidak ditemukan\n";
	}
	
	int* biner = cariBiner(data, data + n, target);
	if (biner != data + n) {
		std::cout << "Biner : indeks " << (biner - data)
				  << ", nilai " << *biner << '\n';
	} else {
		std::cout << "Biner : tidak ditemukan\n";
	}
	
	return 0;
}