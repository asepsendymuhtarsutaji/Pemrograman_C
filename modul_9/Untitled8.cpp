#include <cstddef>
#include <iostream>
#include <string>

std::size_t panjangManual(const char* s) {
	const char* p = s;
	while (*p!= '\0') {
		++p;
	}
	return static_cast<std::size_t>(p- s);
}

int main() {
	const char* teks= "Pointer";
	
	std::cout<< "Karakter: ";
	for (const char* p = teks;*p!= '\0';++p) {
		std::cout<<*p<< ' ';
	}
	std::cout<< '\n';
	
	std::cout<< "Panjang manual = " <<panjangManual(teks)<< '\n';
	
	char buffer[] = "Halo";
	char*ubah=buffer;
	*ubah= 'J';
	std::cout<< "Buffer: " <<buffer << '\n';
	
	std::string s = "C++";
	const char* c = s.c_str();
	std::cout<< "c_str: " <<c<< " (" <<panjangManual(c)<< " karakter)\n";
	
	return 0;
}
	