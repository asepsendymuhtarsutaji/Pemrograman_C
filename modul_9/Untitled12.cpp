#include <iostream>
#include <memory>
#include <utility>

std::unique_ptr<int[]> buatArray(int n) {
	return std::make_unique<int[]>(n);
}

int main() {
	const int n = 5;
	auto data = buatArray(n);
	
	for (int i = 0; i < n; ++i) {
		data[i] = (i + 1) *10;
	}
	
	std::cout << "Isi: ";
	for (int i = 0; i < n; ++i) {
		std::cout << data[i] << ' ';
	}
	std::cout << '\n';
	
	std::unique_ptr<int>p = std::make_unique<int>(42);
	std::cout << "*p = " << *p << '\n';
	
	std::unique_ptr<int>q = std::move(p);
	std::cout << "p setelah move: " << (p? "masih ada" : "kosong") << '\n';
	std::cout << "*q = " << *q << '\n';
	
	return 0;
}