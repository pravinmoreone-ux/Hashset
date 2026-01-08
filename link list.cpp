//
// Created by PravinMore on 08/01/2026.
//

#include <iostream>

template <typename T>
struct Node {
    T Value;
    Node<T>* Next;
};

void Iterate(auto* Node) {
    if (Node) {
        std::cout << Node->Value << ", ";
        Iterate(Node->Next);
    }
}

int main() {
    Node<int> Third{30, nullptr};
    Node<int> Second{20, &Third};
    Node<int> First{10, &Second};

    Iterate(&First);
}