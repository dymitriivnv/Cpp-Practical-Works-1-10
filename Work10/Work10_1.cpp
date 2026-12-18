#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <stdexcept>
#include <iterator>
#include <limits>

// Binary Search Tree node.
struct Node {
    int value;
    Node* left;
    Node* right;

    explicit Node(int number)
        : value(number), left(nullptr), right(nullptr) {}
};

// Parse one integer token strictly.
int parseNumber(const std::string& token, std::size_t position) {
    if (token.empty()) {
        throw std::runtime_error(
            "Element " + std::to_string(position) + ": empty token"
        );
    }

    std::size_t index = 0;

    if (token[index] == '+' || token[index] == '-') {
        ++index;
    }

    if (index == token.size()) {
        throw std::runtime_error(
            "Element " + std::to_string(position) +
            ": sign without digits"
        );
    }

    for (; index < token.size(); ++index) {
        if (token[index] < '0' || token[index] > '9') {
            throw std::runtime_error(
                "Element " + std::to_string(position) +
                ": invalid character"
            );
        }
    }

    try {
        std::size_t processed = 0;
        const int value = std::stoi(token, &processed, 10);

        if (processed != token.size()) {
            throw std::runtime_error(
                "Element " + std::to_string(position) +
                ": invalid number"
            );
        }

        return value;
    }
    catch (const std::out_of_range&) {
        throw std::runtime_error(
            "Element " + std::to_string(position) +
            ": integer out of range"
        );
    }
    catch (const std::invalid_argument&) {
        throw std::runtime_error(
            "Element " + std::to_string(position) +
            ": invalid number"
        );
    }
}

// Read and parse numbers from a file.
std::vector<int> readNumbers(const std::string& filename) {
    std::ifstream file(filename, std::ios::binary);

    if (!file.is_open()) {
        throw std::runtime_error(
            "Cannot open input file: " + filename
        );
    }

    const std::string data{
        std::istreambuf_iterator<char>(file),
        std::istreambuf_iterator<char>()
    };

    if (file.bad()) {
        throw std::runtime_error(
            "Error while reading input file: " + filename
        );
    }

    std::vector<int> numbers;

    // An existing empty file is valid.
    if (data.empty()) {
        return numbers;
    }

    std::size_t start = 0;
    std::size_t position = 1;

    while (true) {
        const std::size_t separator = data.find('|', start);

        const std::string token = data.substr(
            start,
            separator == std::string::npos
                ? std::string::npos
                : separator - start
        );

        numbers.push_back(parseNumber(token, position));

        if (separator == std::string::npos) {
            break;
        }

        start = separator + 1;
        ++position;
    }

    return numbers;
}

// Insert a value into the BST.
// Duplicate values are inserted into the right subtree.
void insertNode(Node*& root, int value) {
    if (root == nullptr) {
        root = new Node(value);
        return;
    }

    if (value < root->value) {
        insertNode(root->left, value);
    }
    else {
        insertNode(root->right, value);
    }
}

// Destroy the entire tree.
void destroyTree(Node*& root) {
    if (root == nullptr) {
        return;
    }

    destroyTree(root->left);
    destroyTree(root->right);

    delete root;
    root = nullptr;
}

// Build a BST from values in their original order.
Node* buildTree(const std::vector<int>& values) {
    Node* root = nullptr;

    try {
        for (int value : values) {
            insertNode(root, value);
        }
    }
    catch (...) {
        destroyTree(root);
        throw;
    }

    return root;
}

// Calculate the sum of all nodes in a subtree.
long long sumSubtree(const Node* root) {
    if (root == nullptr) {
        return 0;
    }

    return static_cast<long long>(root->value)
           + sumSubtree(root->left)
           + sumSubtree(root->right);
}

// Write the results to a file.
void writeResults(
    const std::string& filename,
    long long leftSum,
    long long rightSum
) {
    std::ofstream file(
        filename,
        std::ios::out | std::ios::trunc
    );

    if (!file.is_open()) {
        throw std::runtime_error(
            "Cannot open output file: " + filename
        );
    }

    file << "left_sum=" << leftSum << '\n';
    file << "right_sum=" << rightSum << '\n';

    if (!file) {
        throw std::runtime_error(
            "Error while writing output file: " + filename
        );
    }

    file.close();

    if (file.fail()) {
        throw std::runtime_error(
            "Error while closing output file: " + filename
        );
    }
}

// Main program.
int main() {
    Node* root = nullptr;

    try {
        const std::vector<int> values = readNumbers("input.bin");

        root = buildTree(values);

        long long leftSum = 0;
        long long rightSum = 0;

        if (root == nullptr) {
            std::cout
                << "Input is empty; no tree was built. "
                << "left_sum=0 right_sum=0\n";
        }
        else {
            leftSum = sumSubtree(root->left);
            rightSum = sumSubtree(root->right);
        }

        writeResults("result.txt", leftSum, rightSum);

        destroyTree(root);

        return 0;
    }
    catch (const std::exception& error) {
        destroyTree(root);

        std::cerr << error.what() << '\n';

        return 1;
    }
}