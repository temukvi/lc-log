//https://www.codewars.com/kata/5715eaedb436cf5606000381

#include <vector>

int positive_sum(const std::vector<int>& vec) {
    int total = 0;
    for (size_t i = 0; i < vec.size(); i++) {
      if (vec[i] > 0) {
        total += vec[i];
      }
    }
  return total;
}