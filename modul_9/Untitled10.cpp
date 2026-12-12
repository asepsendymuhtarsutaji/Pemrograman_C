#include <iostream>
#include <new>

int main() {
	int* satu = new int(42);
	std::cout << "Nilai awal = " <<*satu << '\n';
	*satu = 50;
	std::cout << "Nilai baru = " <<*satu << '\n';
	delete satu;
	satu = nullptr;
	
	int n;
	std::cout << "Banyak elemen: ";
	std::cin >> n;
	
	if (n<=0) {
		std::cout << "n harus positif.\n";
		return 1;
}

try {
	int* data = new int[n]();
	for (int i = 0; i < n; ++i){
		data[i] = (i + 1) * 10;
	}
	
	std::cout << "Isi array: ";
	for (int i = 0; i < n; ++i) {
		std::cout << data[i]<< ' ';
	}
	std::cout << '\n';
	
	delete[] data;
	data = nullptr;
  }catch (const std::bad_alloc&) {
  	std::cout << "Alokasi memori gagal.\n";
  	return 1;
  }
  
  return 0;
  
}