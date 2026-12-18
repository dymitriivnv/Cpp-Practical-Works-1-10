#include <fstream>
#include <iostream>
#include <string>
int main() {
    std::ifstream file("input.txt", std::ios::binary);
    if (!file) { std::cerr << "Cannot open input.txt\n"; return 1; }
    std::string data; char ch; std::size_t count = 0;
    while (file.get(ch)) { data.push_back(ch); ++count; }
    std::cout << "Characters read: " << count << "\nString size: " << data.size() << '\n';
}
