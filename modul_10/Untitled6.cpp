#include <iostream>

int cariIndeks(const int*data, int n, int target) {
	for (int i = 0; i < n; ++i) {
		if (data[i] == target) {
			return i;
		}
	}
	return -1;
}

int* cariPointer(int*data, int n, int target) {
	for (int* p = data; p < data + n; ++p) {
		if (*p == target) {
			return p;
		}
	}
	return nullptr;
}

int main() {
	int data[] = {12, 45, 7, 30, 88, 15};
	int n = sizeof(data) / sizeof(data[0]);
	int target = 30;
	
	int idx = cariIndeks(data, n, target);
	std::cout << "Indeks : " << idx << '\n';
	
	int* p = cariPointer(data, n, target);
	if (p != nullptr) {
		std::cout << "Pointer: indeks " << (p - data)
				  << ", nilai " << *p << '\n';
	}
	
	return 0;
}