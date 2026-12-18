#include <fstream>
#include <iostream>
#include <stdexcept>
#include <string>
void writeResults(const std::string& filename, long long leftSum, long long rightSum) {
    std::ofstream out(filename, std::ios::out | std::ios::trunc);
    if (!out) throw std::runtime_error("Cannot open output file: " + filename);
    out << "left_sum=" << leftSum << '\n' << "right_sum=" << rightSum << '\n';
    out.close();
    if (!out) throw std::runtime_error("Write/close failed: " + filename);
}
int main() { try { writeResults("result.txt", 21, 37); std::cout << "Wrote result.txt\n"; } catch (const std::exception& e) { std::cerr << e.what() << '\n'; return 1; } }
