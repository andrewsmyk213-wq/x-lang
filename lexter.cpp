#include <cctype>
#include <iostream>
#include <string>

int main() {
  std::string text;
  std::getline(std::cin, text);

  for (std::size_t i = 0; i < text.length(); i++) {
    char symbol = text[i];

    if (std::isalpha(symbol)) {
      std::cout << symbol << ':' << "LETTER" << '\n';
    }

    else if (std::isdigit(symbol)) {
      std::cout << symbol << ':' << "DIGIT" << '\n';
    }

    else if (symbol == '+' || symbol == '-' || symbol == '*' || symbol == '/' ||
             symbol == '=') {
      std::cout << symbol << ':' << "OPERATOR" << '\n';
    }

    else if (std::isspace(symbol)) {
      std::cout << symbol << ':' << "SPACE" << '\n';
    }

    else {
      std::cout << "UKNOWN" << '\n';
    }
  }

  return 0;
}
