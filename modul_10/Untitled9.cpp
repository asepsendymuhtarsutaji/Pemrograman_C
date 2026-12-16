#include <iostream>

int main() {
	int m[2][3] = {
		{1, 2, 3},
		{4, 5, 6}
	};
	
	int (*p)[3] = m;
	std::cout << "p[0][1]     = " << p[0][1] << '\n';
	std::cout << "p[1][2]     = " << p[1][2] << '\n';
	std::cout << "(*(p+1))[0] = " << (*(p+ 1))[0] << '\n';
	std::cout << "sizeof(*p) = " << sizeof(*p) << " byte (satu baris)\n";
	
	std::cout << "Traversal per baris:\n";
	for (int (*baris)[3] = m; baris < m + 2; ++baris) {
		for (int j = 0; j < 3; ++j) {
			std::cout << (*baris)[j] << ' ';
		}
		std::cout << '\n';
	}
	
	return 0;
}