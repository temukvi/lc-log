//https://www.codewars.com/kata/56bc28ad5bdaeb48760009b0

#include <string>

using namespace std; 

string sliceString (string str ) {
  std::string result = "";
  for (size_t i = 1; i + 1 < str.size(); i++){
    if (str.size() > 2) {
      result += str[i];
    }
    else {
    return "";
    }
  }
    return result;
}