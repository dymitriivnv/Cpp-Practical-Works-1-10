#include <iostream>
struct Node { int value; };
int main() {
    Node a{1}; Node* pointer = &a; const Node* pointerToConst = &a; Node* const constPointer = &a;
    pointer->value = 2; /* pointer can be reassigned and object modified */
    /* pointerToConst->value = 3; is forbidden; pointerToConst can be reassigned. */
    constPointer->value = 4; /* pointer itself cannot be reassigned; object can be modified */
    std::cout << a.value << ' ' << pointerToConst->value << '\n';
}
