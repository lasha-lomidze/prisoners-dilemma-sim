#pragma once
#include "../Strategy.h"
#include <cstdlib> // For rand() but needs switching to a better random generator if needed
#include <vector>

class Random : public Strategy
{
public:
    Random(int id, const std::string &name) : Strategy(id, name)
    {
        setDescription(
            "Random strategy.\n"
            "-----\n"
            "Chooses moves randomly.");
    }
    int makeMove(const std::vector<int> &history) override
    {
        return rand() % 2; // Randomly choose 0 (cooperate) or 1 (defect)
    }
};