#pragma once
#include "../Strategy.h"
#include <vector>

class Friedman : public Strategy
{
public:
    Friedman(int id, const std::string &name) : Strategy(id, name)
    {
        setDescription(
            "Holds grudges.\n"
            "-----\n"
            "Cooperates until the opponent defects, then defects forever.");
    }
    int makeMove(const std::vector<int> &history) override
    {
        if (history.empty())
        {
            return 0; // Cooperate on the first move
        }
        // If the opponent has defected before, defect forever
        for (size_t i = 1; i < history.size(); i += 2)
        {
            if (history[i] == 1)
            {
                return 1; // Defect
            }
        }
        return 0; // Cooperate otherwise
    }
};