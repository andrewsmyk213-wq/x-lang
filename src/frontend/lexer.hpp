#pragma once

#include <string>
#include <vector>

enum class TokenType { Identifier, Integer, Operator, Unknown, EndOfFile };

struct Token {
  TokenType type;
  std::string value;
};

std::vector<Token> tokenize(const std::string &source);
