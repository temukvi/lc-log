#include <iostream>
#include <string>

int count_char(const std::string& text, char target) {
    int count = 0;
    for (size_t i = 0; i < text.size(); i++) {
        if (text[i] == target) {
            count++;
        }
    }
    return count;
}

int main() {
    std::cout << count_char("banana", 'a') << std::endl;
    return 0;
}