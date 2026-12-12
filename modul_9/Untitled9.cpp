#include <iostream>

void alokasikan(int** out, int nilai) {
	*out = new int(nilai);
}

void gantiPointer(int** pp, int* baru) {
	*pp = baru;
}

int main() {
	int x = 10;
	int* p = &x;
	int** pp = &p;
	
	std::cout<< "x =    " <<x<< '\n';
	std::cout<< "*p =   " <<*p<< '\n';
	std::cout<< "**pp   = " <<**pp<< '\n';
	std::cout<< "*pp == p? " <<(*pp == p? "ya" : "tidak")<< '\n';
	
	**pp = 20;
	std::cout<< "Setelah **pp = 20, x = " <<x << '\n';
	
	int* q = nullptr;
	alokasikan(&q, 99);
	std::cout<< "q dialokasikan, *q = " <<*q<< '\n';
	delete q;
	q = nullptr;
	
	int y = 7;
	gantiPointer(&p, &y);
	std::cout<< "Setelah gantiPointer, *p = " << *p << '\n';
	
	return 0;
}
