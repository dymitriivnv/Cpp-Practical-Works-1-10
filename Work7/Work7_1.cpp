#include <iostream>
struct Item { int value; };
int main() { Item item{}; item.value = 42; std::cout << item.value << '\n'; }
