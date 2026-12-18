#include <iostream>
int main() {
    std::cout << "After strict lexical validation, checking processed-character count is a defensive check.\n";
    std::cout << "std::stoi alone accepts a valid numeric prefix (for example 12 from 12abc), so it does not enforce the complete input format.\n";
}
