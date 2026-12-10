#pragma once
#include <string>
#include <iostream>
#include <vector> // <-- FIX 1: Crucial include added

class Strategy
{
private:
    int id;
    std::string name;
    std::string description;
    int points;

public:
    Strategy(int id, const std::string &name) : id(id), name(name), description(""), points(0) {}

    // FIX 2: Added virtual destructor to completely prevent memory leaks
    virtual ~Strategy() = default;

    int getId() const { return id; }
    std::string getName() const { return name; }
    int getPoints() const { return points; }
    void addPoints(int p) { points += p; }
    std::string getDescription() const { return description; }
    void setDescription(const std::string &desc) { description = desc; }
    void printDescription() const { std::cout << description << std::endl; }

    virtual int makeMove(const std::vector<int> &history) = 0;
};
