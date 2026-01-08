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

template <typename T>
void Insert(Node<T>* Previous, T Value) {
    auto NewNode = new Node<T>{
        Value, Previous->Next};// 1

    Previous->Next = NewNode;// 2
}

int main() {
    Node<int> Third{30, nullptr};
    Node<int> Second{20, &Third};
    Node<int> First{10, &Second};

    // Insert a new node after the First node
    // The new node's value should be 15
    Insert(&First, 15);
    Iterate(&First);
}