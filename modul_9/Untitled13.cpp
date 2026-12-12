#include <iostream>

int tambah(int a, int b) { return a + b;}
int kurang(int a, int b) { return a - b;}
int kali(int a, int b) { return a * b;}

using Operasi = int (*)(int, int);

int hitung(int a, int b, Operasi op) {
	return op(a, b);
}

int main() {
	Operasi op = tambah;
	std::cout << "tambah(7, 3) = " << op(7, 3) << '\n';
	
	op = kurang;
	std::cout << "kurang(7, 3) = " << op(7, 3) << '\n';
	
	op = kali;
	std::cout << "kali(7, 3)  = " << op(7, 3) << '\n';
	
	Operasi daftar[] = {tambah, kurang, kali};
	std::cout << "Semua operasi dengan (8, 2): ";
	for (Operasi f : daftar) {
		std::cout << f(8, 2) << ' ';
	}
	std::cout << '\n';
	
	std::cout << "hitung(9, 4, kali) = " << hitung(9, 4,kali) << '\n';
	
	return 0;
}