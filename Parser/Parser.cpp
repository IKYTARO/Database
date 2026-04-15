#include "Parser.h"
#include "Token.h"

std::shared_ptr<Node> Parser::ParseCondition(std::istream& is) {
  auto tokens = Tokenize(is);
  auto current = tokens.begin();
  auto top_node = ParseExpression(current, tokens.end(), 0u);

  if (!top_node) {
    top_node = std::make_shared<EmptyNode>();
  }

  if (current != tokens.end()) {
    throw std::logic_error("Unexpected tokens after condition");
  }

  return top_node;
}

std::string Parser::ParseEvent(std::istream& is) {
  return {};
}

Date Parser::ParseDate(std::istream& is) {
  while (isspace(is.peek())) {
    is.get();
  }

  const std::streampos start = is.tellg();

  int year, month, day;
  char dash1, dash2;

  if (is >> year >> dash1 >> month >> dash2 >> day) {
    if (dash1 == '-' && dash2 == '-') {
      if (isValidDate(year, month, day)) {
        return Date(year, month, day);
      } else {
        throw std::logic_error("Invalid date");
      }
    } else {
      throw std::logic_error("Invalid date separator");
    }
  }

  is.clear();
  is.seekg(start);
  throw std::logic_error("Failed to parse date");
}

bool Parser::isValidDate(int year, int month, int day) {
  if (month < 1 || month > 12) {
    return false;
  }

  if (day < 1) {
    return false;
  }

  static const int daysInMonth[] = {31, 28, 31, 30, 31, 30,
                                    31, 31, 30, 31, 30, 31};

  int maxDay = daysInMonth[month - 1];
  if (month == 2) {
    bool isLeap = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
    if (isLeap) {
      maxDay = 29;
    }
  }

  return day <= maxDay;
}