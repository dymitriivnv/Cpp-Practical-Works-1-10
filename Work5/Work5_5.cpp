#include <iostream>
#include <stdexcept>
#include <string>
int parseNumber(const std::string& token, std::size_t position) {
    const auto fail = [position](const std::string& why) { throw std::runtime_error("Element " + std::to_string(position) + ": " + why); };
    if (token.empty()) fail("empty token");
    std::size_t i = (token[0] == '+' || token[0] == '-') ? 1 : 0;
    if (i == token.size()) fail("sign without digits");
    for (; i < token.size(); ++i) if (token[i] < '0' || token[i] > '9') fail("invalid character");
    try { std::size_t processed = 0; int value = std::stoi(token, &processed, 10); if (processed != token.size()) fail("not fully converted"); return value; }
    catch (const std::invalid_argument&) { fail("conversion is impossible"); }
    catch (const std::out_of_range&) { fail("value is outside int range"); }
    throw std::runtime_error("unreachable");
}
int main() {
    for (const std::string token : {"0", "-15", "+27", "0007", "", "+", "12a", "2147483648"}) {
        try { std::cout << '[' << token << "] -> " << parseNumber(token, 1) << '\n'; }
        catch (const std::exception& error) { std::cout << '[' << token << "] -> " << error.what() << '\n'; }
    }
}
