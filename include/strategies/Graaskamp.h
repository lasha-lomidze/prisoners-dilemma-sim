#pragma once
#include "../Strategy.h"
#include <vector>

class Graaskamp : public Strategy
{
public:
    Graaskamp(int id, const std::string &name) : Strategy(id, name)
    {
        setDescription(
            "Probes your strategy.\n"
            "-----\n"
            "Works by cooperating on the first move and then mimicking the opponent's last move. But on 50th round, it defects.");
    }
    int makeMove(const std::vector<int> &history) override
    {
        if (history.empty())
            return 0;              // Cooperate on the first move
        if (history.size() == 100) // 50th round (100 becaues each round has 2 moves)
            return 1;              // Defect
        return history.back();     // Mimic the opponent's last move
    }
};