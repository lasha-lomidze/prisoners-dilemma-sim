#pragma once
#include "../Strategy.h"
#include <vector>

class TitForTat : public Strategy
{
public:
    TitForTat(int id, const std::string &name) : Strategy(id, name)
    {
        setDescription(
            "Tit for tat.\n"
            "-----\n"
            "Cooperates on the first move, then mimics the opponent's last move.");
    }
    int makeMove(const std::vector<int> &history) override
    {
        if (history.empty())
            return 0;          // Cooperate on the first move
        return history.back(); // Mimic the opponent's last move
    }
};