#include <fstream>
#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>
int parseNumber(const std::string& token, std::size_t position) {
    auto fail = [position](const std::string& reason) -> int {
        throw std::runtime_error("Element " + std::to_string(position) + ": " + reason);
    };
    if (token.empty()) return fail("empty token");
    std::size_t i = (token[0] == '+' || token[0] == '-') ? 1 : 0;
    if (i == token.size()) return fail("sign without digits");
    for (std::size_t j = i; j < token.size(); ++j)
        if (token[j] < '0' || token[j] > '9') return fail("invalid character");
    try { std::size_t used = 0; int value = std::stoi(token, &used); if (used != token.size()) return fail("extra characters"); return value; }
    catch (const std::out_of_range&) { return fail("integer out of range"); }
}
std::vector<int> readNumbers(const std::string& filename) {
    std::ifstream file(filename, std::ios::binary);
    if (!file) throw std::runtime_error("Cannot open file: " + filename);
    std::string data{std::istreambuf_iterator<char>(file), std::istreambuf_iterator<char>()};
    std::vector<int> result; if (data.empty()) return result;
    std::size_t start = 0, pos = 1;
    while (true) { auto end = data.find('|', start); result.push_back(parseNumber(data.substr(start, end == std::string::npos ? end : end-start), pos++)); if (end == std::string::npos) break; start = end + 1; }
    return result;
}
int main() { try { auto v = readNumbers("input.txt"); for (int n : v) std::cout << n << '\n'; } catch (const std::exception& e) { std::cerr << e.what() << '\n'; return 1; } }
