#include <fstream>
#include <iostream>
int main() {
    const char* filename = "missing_folder/result.txt";
    std::ofstream out(filename, std::ios::out | std::ios::trunc);
    if (!out.is_open()) { std::cout << "Open error: cannot create " << filename << '\n'; return 0; }
    out << "test\n"; out.close();
    if (!out) { std::cout << "Write or close error\n"; return 1; }
    std::cout << "Write succeeded\n";
}
