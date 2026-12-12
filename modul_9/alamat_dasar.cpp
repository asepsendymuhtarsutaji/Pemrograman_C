#include <iostream>

int main() {
    int x = 42;
    int* p = &x;

    std::cout << "x        = " << x << '\n';
    std::cout << "&x       = " << &x << '\n';
    std::cout << "p        = " << p << '\n';
    std::cout << "*p       = " << *p << '\n';

    std::cout << "sizeof(int) = " << sizeof(int) << " byte\n";
    std::cout << "sizeof(p)   = " << sizeof(p) << " byte\n";

    std::cout << "alamat (desimal) = "
              << reinterpret_cast<unsigned long long>(p) << '\n';
    
    return 0;
}