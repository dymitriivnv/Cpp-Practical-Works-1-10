#include <fstream>
#include <iostream>
#include <stdexcept>
#include <string>
int main() {
    std::string filename; std::cout << "Filename: "; std::cin >> filename;
    std::ifstream file(filename);
    if (!file.is_open()) throw std::runtime_error("Cannot open file: " + filename);
    std::cout << "File opened successfully: " << filename << '\n';
}
