#include <iostream>
#include <string>

size_t count_vowels_inner(const std::string& s) {
    size_t count = 0;
    if (s.size() <= 2) {
            return 0;
        }
    for (size_t i = 1; i + 1 < s.size(); i++) {
        if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u') {
    count++;
     }
    }
    return count;
}

int main() {
    std::cout << count_vowels_inner("banana") << std::endl;
    return 0;
}