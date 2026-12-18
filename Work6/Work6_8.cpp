#include <fstream>
#include <iostream>
int main() {
    std::cout << "eofbit: end-of-file condition; failbit: input/output operation failed; "
                 "badbit: serious stream error.\n";
    std::ifstream file("input.txt"); file.exceptions(std::ios::badbit);
    std::cout << "badbit exceptions enabled. EOF alone is not a hardware error.\n";
}
