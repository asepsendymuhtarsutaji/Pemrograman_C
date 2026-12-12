#include <iostream>

int main() {
	int nilai[] = {70, 80, 90, 85, 75};
	int* p = nilai;
	
	std::cout << "p[0]      = " << p[0] << '\n';
	std::cout << "*(p + 2)  = " << *(p + 2) << '\n';
	std::cout << "nilai[4]  = " << nilai[4] << '\n';
	
	std::cout << "Traversal dengan pointer: ";
	for (int* q = nilai; q < nilai + 5; ++q) {
		std::cout<<*q<< ' ';
	}
	std::cout<< '\n';
	
	std::cout<< "sizeof(nilai) = " << sizeof(nilai) << " byte\n";
	std::cout<< "sizeof(p)     = " << sizeof(p)<< " byte\n";
	std::cout<< "Banyak elemen = " << sizeof(nilai) / sizeof(nilai[0])<< '\n';
	
	return 0;
}