#include <iostream>
#include <stdexcept>
#include <string>
int parseNumber(const std::string& token) {
    try { std::size_t used = 0; const int value = std::stoi(token, &used, 10); if (used != token.size()) throw std::runtime_error("invalid trailing characters"); return value; }
    catch (const std::invalid_argument& error) { throw std::runtime_error(std::string("cannot convert token: ") + error.what()); }
    catch (const std::out_of_range& error) { throw std::runtime_error(std::string("value outside int range: ") + error.what()); }
}
int main() {
    for (const std::string s : {"42", "abc", "999999999999999999999"})
        try { std::cout << parseNumber(s) << '\n'; } catch (const std::exception& e) { std::cout << e.what() << '\n'; }
    std::cout << "Exceptions are caught by const reference to avoid copying and preserve polymorphic exception type.\n";
}
