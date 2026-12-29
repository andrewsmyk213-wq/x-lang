#include "lexer.hpp"
#include <cctype>

std::vector<Token> tokenize(const std::string &source) {
  std::vector<Token> tokens;
  std::size_t i = 0;

  while (i < source.size()) {
    unsigned char symbol = source[i];

    // Ignore whitespace
    if (std::isspace(symbol)) {
      i++;
      continue;
    }

    // recognize identifiers
    if (std::isalpha(symbol) || symbol == '_') {
      std::size_t start = i;

      while (i < source.size() &&
             (std::isalnum(static_cast<unsigned char>(source[i])) ||
              source[i] == '_')) {
        i++;
      }

      tokens.push_back(
          {TokenType::Identifier, source.substr(start, i - start)});
      continue;
    }

    // recognize integer literals
    if (std::isdigit(symbol)) {
      std::size_t start = i;

      while (i < source.size() &&
             std::isdigit(static_cast<unsigned char>(source[i]))) {
        i++;
      }

      tokens.push_back({TokenType::Integer, source.substr(start, i - start)});

      continue;
    }

    if (symbol == '+' || symbol == '-' || symbol == '*' || symbol == '/' ||
        symbol == '=') {
      tokens.push_back({TokenType::Operator, std::string(1, source[i])});
    } else {
      tokens.push_back({TokenType::Unknown, std::string(1, source[i])});
    }

    i++;
  }

  // mark the end of the token stream
  tokens.push_back({TokenType::EndOfFile, ""});

  return tokens;
}
