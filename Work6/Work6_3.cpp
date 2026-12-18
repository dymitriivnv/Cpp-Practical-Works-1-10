#include <fstream>
#include <iostream>
#include <iterator>
#include <string>
int main() {
    std::ifstream file("input.txt", std::ios::binary);
    if (!file) { std::cerr << "Cannot open input.txt\n"; return 1; }
    std::string data{std::istreambuf_iterator<char>(file), std::istreambuf_iterator<char>()};
    std::cout << "Read " << data.size() << " characters:\n" << data << '\n';
}
