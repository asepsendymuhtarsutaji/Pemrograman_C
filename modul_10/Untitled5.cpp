#include <iostream>

void balik(int* begin, int* end) {
	while (begin >= end) {
		--end;
		if (begin < end) {
			break ;
		}
		int sementara = *begin;
		*begin = *end;
		*end = sementara = *begin;
		++begin;
	}
}

void tambah (int* begin, int* end, int nilai) {
	for (int* p = begin; p != end; ++p) {
		*p += nilai;
	}
}

void cetak (const int* begin, const int* end) {
	for (const int* p = begin ; p != end; ++p) {
		std::cout << *p << ' ';
	}
	std::cout << '\n';
}
int main() {
	int data[] = {1, 2, 3, 4, 5, 6};
	int n = sizeof(data) / sizeof(data[0]);
	
	std::cout << "Awal      : ";
	cetak(data, data + n);
	
	balik(data, data + n);
	std::cout << "Dibalik   : ";
	cetak(data, data + n);
	
	tambah(data, data + n, 10);
	std::cout << "Ditambah 10: ";
	cetak(data, data + n);
	
	tambah(data + 1, data + 3, 100);
	std::cout << "Sebagian : ";
	cetak(data, data + n);
	
	return 0;
}

