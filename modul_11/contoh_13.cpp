#include <iostream>


struct Node {
    int data;
    Node* next;
};

int main() {
    Node* ketiga = new Node{30, nullptr};
    Node* kedua = new Node{20, ketiga};
    Node* pertama = new Node{10, kedua};

    std::cout << "Isi linked list: ";
    for (Node* p = pertama; p != nullptr; p = p->next) {
        std::cout << p->data << ' ';
    }
    std::cout << '\n';
    
    delete pertama;
    delete kedua;
    delete ketiga;

    return 0;
}