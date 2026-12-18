#include <iostream>
#include <fstream>
int main() {
    std::cout << "std::ios::binary requests binary stream mode. It does not convert text 123 "
                 "into the in-memory binary representation of integer 123.\n";
    std::cout << "Parsing text into an integer is a separate operation.\n";
}
