#include <iostream>

int main() {
	int x = 10;
	int* p = &x;
	
	std::cout << "Awal: x = " << x << ", *p = " << *p << '\n';
	
	*p = 25;
	std::cout << "Setelah *p = 25: x = " << *p << '\n';
	
	int y = 7;
	p = &y;
	*p += 5;
	std::cout << "y = " << y << ", *p = "  << *p << '\n';
	
	int* q = p;
	*q = 100;
	std::cout << "Setelah *q = 100; y = " << y
			  << ", *p = " << *p << '\p';
	
	std::cout << "x tetap = " << x << '\n';
	
	return 0;
}