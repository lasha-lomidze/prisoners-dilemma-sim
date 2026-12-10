#pragma once
#include "../Strategy.h"
#include <vector>

class Davis : public Strategy
{
public:
    Davis(int id, const std::string &name) : Strategy(id, name)
    {
        setDescription(
            "Nice at first.\n"
            "-----\n"
            "A player starts by cooperating for 10 rounds then plays Grudger, defecting if at any point the opponent has defected.");
    }
    int makeMove(const std::vector<int> &history) override
    {
        if (history.size() < 10)
            return 0; // Cooperate for the first 10 moves
        for (size_t i = 0; i < history.size(); i += 2)
        {
            if (history[i + 1] == 1) // If opponent defected in any previous round
                return 1;            // Defect for the rest of the game
        }
        return 0; // Otherwise, cooperate
    }
};