#include <iostream>

void urutSelection(int* begin, int* end) {
	for (int* i = begin; i < end; ++i) {
			int* minimum = i;
			for (int* j = i + 1; j < end; ++j) {
			if (*j < *minimum) {
				minimum = j;
			}
		}
		int sementara = *i;
		*i = *minimum;
		*minimum = sementara;
	}
}

void cetak(const int* begin, const int* end) {
	for (const int* p = begin; p != end; ++p) {
		std::cout << *p << ' ';
		
	}
	std::cout << '\n';
}

int main() {
	int data[] = {29, 10, 14, 37, 13, 5};
	int n = sizeof(data) / sizeof(data[0]);
	
	std::cout << "Sebelum: ";
	cetak(data, data + n);
	
	urutSelection(data, data + n);
	
	std::cout << "Sesudah: ";
	cetak(data, data + n);
	
	return 0;
}