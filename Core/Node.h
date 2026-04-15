#pragma once

#include "Date.h"

#include <string>
#include <memory>

enum class Comparison {
    Less,
    LessOrEqual,
    Greater,
    GreaterOrEqual,
    Equal,
    NotEqual
};

enum class LogicalOperation {
    Or,
    And
};

class Node {
public:
    virtual ~Node() = default;

    virtual bool Evaluate(Date const& date, std::string const& event) = 0;

protected:
    Node() = default;
};

class EmptyNode : public Node {
public:
    EmptyNode()
        : Node() {};
};

class DateComparisonNode : public Node {
public:
    DateComparisonNode(Comparison comparison, Date const& date);

};

class EventComparisonNode : public Node {
public:
    EventComparisonNode(Comparison comparison, std::string const& event);
};

class LogicalOperationNode : public Node {
public:
    LogicalOperationNode(LogicalOperation operation, std::shared_ptr<Node> left, std::shared_ptr<Node> right);
};