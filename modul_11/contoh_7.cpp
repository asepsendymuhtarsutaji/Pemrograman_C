#include <iostream>

typedef struct {
    int x;
    int y;
}Titik;

using Nilai = int;

struct Node {
    Nilai data;
    Node* next;
};

int main() {
    Titik t{3, 4};
    std::cout << "Titik: (" << t.x << ", " << t.y << ")\n";

    Nilai n = 42;
    std::cout << "Nilai: " << n << '\n';

    Node a{10, nullptr};
    Node b{20, &a};
    std::cout << "b.data = " << b.data
              << ", b.next->data = " << b.next->data << '\n';

    return 0;
}