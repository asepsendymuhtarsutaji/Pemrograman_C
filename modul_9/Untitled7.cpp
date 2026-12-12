#include <cstddef>
#include <iostream>

int main() {
	int data[]={10,20,30,40,50};
	int*awal=data;
	int*akhir=data+5;
	
	std::cout<< "*awal       = " <<*awal << '\n';
	std::cout<< "*(awal + 2) = " <<*(awal +2) << '\n';
	
	std::ptrdiff_t banyak = akhir - awal;
	std::cout<< "akhir-awal = " <<banyak<< " elemen\n";
	
	int*tengah=awal+2;
	std::cout<< "*tengah     = " << *tengah<< '\n';
	std::cout<< "*(tengah-1) = " <<*(tengah-1)<< '\n';
	
	std::cout<< "Traversal: ";
	for (int*p=awal;p!=akhir;++p) {
		std::cout<<*p<< ' ';
	}
	std::cout<< '\n';
	
	std::cout<< "tengah > awal? " <<(tengah >awal? "ya" : "tidak")<< '\n';
	
	return 0;
}