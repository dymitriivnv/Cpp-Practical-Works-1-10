#include <iostream>
#include <string>
bool isStrictInteger(const std::string& token, std::string& reason) {
    if (token.empty()) { reason = "empty token"; return false; }
    std::size_t i = 0;
    if (token[0] == '+' || token[0] == '-') i = 1;
    if (i == token.size()) { reason = "sign without digits"; return false; }
    for (; i < token.size(); ++i) if (token[i] < '0' || token[i] > '9') { reason = "invalid character"; return false; }
    return true;
}
int main() {
    for (const std::string token : {"", "+", "-", "123", "-42", "1 2", "12a", "1.5"}) {
        std::string reason;
        std::cout << '[' << token << "] " << (isStrictInteger(token, reason) ? "valid" : "invalid: " + reason) << '\n';
    }
}
