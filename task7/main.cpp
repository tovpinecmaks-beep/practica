#include <iostream>
#include <string>

int main() {
  std::string s;
  std::cin >> s;
  bool is_number = true;

  if (static_cast<int>(s[0]) < 65 || static_cast<int>(s[0]) > 90) {
    is_number = false;
  }

  for (int i = 1; i <= 3; ++i) {
    if (static_cast<int>(s[i]) < 48 || static_cast<int>(s[i]) > 57) {
      is_number = false;
    }
  }

  if (static_cast<int>(s[4]) < 65 || static_cast<int>(s[4]) > 90 ||
      static_cast<int>(s[5]) < 65 || static_cast<int>(s[5]) > 90) {
    is_number = false;
  }

  if (is_number == true) {
    std::cout << "yes" << "\n";
  } else {
    std::cout << "no" << "\n";
  }

  return 0;
}