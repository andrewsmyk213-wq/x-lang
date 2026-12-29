#include "frontend/lexer.hpp"
#include <iostream>

int main() {
  std::string source;
  std::getline(std::cin, source);

  const auto tokens = tokenize(source);

  for (const auto &token : tokens) {
    std::cout << token.value << '\n';
  }

  return 0;
}
