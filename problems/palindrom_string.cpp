#include <iostream>
#include <string>

int main() {
  int flag = 0;
  std::string str = "AABBAA";
  int len = str.length();

  for (int i = 0, j = len - 1; i < len && j >= 0; i++, j--) {
    if (str[i] != str[j]) {
      flag = 1;
      break;
    }
  }

  if (flag == 1) {
    std::cout << "String is not palindrom";
  } else {
    std::cout << "String is palindrom";
  }

  return 0;
}